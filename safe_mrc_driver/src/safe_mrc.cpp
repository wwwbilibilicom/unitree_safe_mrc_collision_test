#include "safe_mrc/safe_mrc.hpp"
#include <cstring>
#include <optional>
#include "safe_mrc/safe_mrc_protocol.h"
#include <iostream>

namespace safe_mrc {

namespace {
constexpr uint8_t HEAD0 = 0xFE;
constexpr uint8_t HEAD1 = 0xEE;

// 与 Python 完全一致的查表
static const uint16_t CRC_TABLE[256] = {
  0x0000,0x1189,0x2312,0x329b,0x4624,0x57ad,0x6536,0x74bf,
  0x8c48,0x9dc1,0xaf5a,0xbed3,0xca6c,0xdbe5,0xe97e,0xf8f7,
  0x1081,0x0108,0x3393,0x221a,0x56a5,0x472c,0x75b7,0x643e,
  0x9cc9,0x8d40,0xbfdb,0xae52,0xdaed,0xcb64,0xf9ff,0xe876,
  0x2102,0x308b,0x0210,0x1399,0x6726,0x76af,0x4434,0x55bd,
  0xad4a,0xbcc3,0x8e58,0x9fd1,0xeb6e,0xfae7,0xc87c,0xd9f5,
  0x3183,0x200a,0x1291,0x0318,0x77a7,0x662e,0x54b5,0x453c,
  0xbdcb,0xac42,0x9ed9,0x8f50,0xfbef,0xea66,0xd8fd,0xc974,
  0x4204,0x538d,0x6116,0x709f,0x0420,0x15a9,0x2732,0x36bb,
  0xce4c,0xdfc5,0xed5e,0xfcd7,0x8868,0x99e1,0xab7a,0xbaf3,
  0x5285,0x430c,0x7197,0x601e,0x14a1,0x0528,0x37b3,0x263a,
  0xdecd,0xcf44,0xfddf,0xec56,0x98e9,0x8960,0xbbfb,0xaa72,
  0x6306,0x728f,0x4014,0x519d,0x2522,0x34ab,0x0630,0x17b9,
  0xef4e,0xfec7,0xcc5c,0xddd5,0xa96a,0xb8e3,0x8a78,0x9bf1,
  0x7387,0x620e,0x5095,0x411c,0x35a3,0x242a,0x16b1,0x0738,
  0xffcf,0xee46,0xdcdd,0xcd54,0xb9eb,0xa862,0x9af9,0x8b70,
  0x8408,0x9581,0xa71a,0xb693,0xc22c,0xd3a5,0xe13e,0xf0b7,
  0x0840,0x19c9,0x2b52,0x3adb,0x4e64,0x5fed,0x6d76,0x7cff,
  0x9489,0x8500,0xb79b,0xa612,0xd2ad,0xc324,0xf1bf,0xe036,
  0x18c1,0x0948,0x3bd3,0x2a5a,0x5ee5,0x4f6c,0x7df7,0x6c7e,
  0xa50a,0xb483,0x8618,0x9791,0xe32e,0xf2a7,0xc03c,0xd1b5,
  0x2942,0x38cb,0x0a50,0x1bd9,0x6f66,0x7eef,0x4c74,0x5dfd,
  0xb58b,0xa402,0x9699,0x8710,0xf3af,0xe226,0xd0bd,0xc134,
  0x39c3,0x284a,0x1ad1,0x0b58,0x7fe7,0x6e6e,0x5cf5,0x4d7c,
  0xc60c,0xd785,0xe51e,0xf497,0x8028,0x91a1,0xa33a,0xb2b3,
  0x4a44,0x5bcd,0x6956,0x78df,0x0c60,0x1de9,0x2f72,0x3efb,
  0xd68d,0xc704,0xf59f,0xe416,0x90a9,0x8120,0xb3bb,0xa232,
  0x5ac5,0x4b4c,0x79d7,0x685e,0x1ce1,0x0d68,0x3ff3,0x2e7a,
  0xe70e,0xf687,0xc41c,0xd595,0xa12a,0xb0a3,0x8238,0x93b1,
  0x6b46,0x7acf,0x4854,0x59dd,0x2d62,0x3ceb,0x0e70,0x1ff9,
  0xf78f,0xe606,0xd49d,0xc514,0xb1ab,0xa022,0x92b9,0x8330,
  0x7bc7,0x6a4e,0x58d5,0x495c,0x3de3,0x2c6a,0x1ef1,0x0f78
};

inline void le32(int32_t v, uint8_t* o){ std::memcpy(o, &v, 4); }
inline int32_t rd_le32(const uint8_t* p){ int32_t v; std::memcpy(&v,p,4); return v; }
inline void le16(uint16_t v, uint8_t* o){ std::memcpy(o, &v, 2); }
inline uint16_t rd_le16(const uint8_t* p){ uint16_t v; std::memcpy(&v,p,2); return v; }

} // anon

SafeMRC::SafeMRC() {}
SafeMRC::~SafeMRC(){ close(); }

bool SafeMRC::open(const std::string& port, uint32_t baudrate, uint8_t device_id, double timeout_s){
  try{
    serial_.setPort(port);
    serial_.setBaudrate(baudrate);
    serial::Timeout to = serial::Timeout::simpleTimeout(static_cast<uint32_t>(timeout_s*1000));
    serial_.setTimeout(to);
    serial_.setBytesize(serial::eightbits);
    serial_.setStopbits(serial::stopbits_one);
    serial_.setParity(serial::parity_none);
    serial_.setFlowcontrol(serial::flowcontrol_none);
    serial_.open();
    if(!serial_.isOpen()){
      last_error_ = "Failed to open serial port";
      return false;
    }
    {
      std::lock_guard<std::mutex> lk(cmd_mtx_);
      cmd_.id = device_id;
    }
    serial_.flushInput();
    serial_.flushOutput();
    rxbuf_.clear();
    running_ = true;
    rx_thread_ = std::thread(&SafeMRC::rxThread, this);
    return true;
  }catch(const std::exception& e){
    last_error_ = e.what();
    return false;
  }
}

void SafeMRC::close(){
  running_ = false;
  if(rx_thread_.joinable()) rx_thread_.join();
  try{
    if(serial_.isOpen()) serial_.close();
  }catch(...){}
}

void SafeMRC::setMode(uint8_t mode){
  std::lock_guard<std::mutex> lk(cmd_mtx_);
  cmd_.mode = mode;
}

void SafeMRC::setCurrent(float current_A){
  std::lock_guard<std::mutex> lk(cmd_mtx_);
  cmd_.current_A = current_A;
}

std::optional<State> SafeMRC::getState() const{
  std::lock_guard<std::mutex> lk(state_mtx_);
  if(!state_valid_) return std::nullopt;
  return state_;
}

std::string SafeMRC::lastError() const { return last_error_; }

uint16_t SafeMRC::crc_ccitt(const uint8_t* data, size_t len, uint16_t crc){
  for(size_t i=0;i<len;++i){
    uint8_t b = data[i];
    crc = (uint16_t)(((crc >> 8) ^ CRC_TABLE[(crc ^ b) & 0xFF]) & 0xFFFF);
  }
  return crc;
}

void SafeMRC::packCmd(uint8_t* out10){
  Cmd c;
  {
    std::lock_guard<std::mutex> lk(cmd_mtx_);
    c = cmd_;
  }
  out10[0]=HEAD0; out10[1]=HEAD1;
  out10[2]=c.id & 0xFF;
  out10[3]=c.mode & 0xFF;
  // current: A (int32, little-endian, signed)
  int32_t cur_mA = static_cast<int32_t>(c.current_A * 1000.0f);
  le32(cur_mA, &out10[4]);
  uint16_t crc = crc_ccitt(out10, 8, 0xFFFF);
  le16(crc, &out10[8]);
}

bool SafeMRC::unpackStream(std::vector<uint8_t>& buf, State& out){
  static int count;
  count++;
  size_t idx=0, L=buf.size();
  static size_t full_count = 0;
  static size_t get_count = 0;
  static size_t clear_count = 0;
  while(idx + FRAME_RX_LEN <= L){
    // std::cout << "full count: "<<full_count
    //           << "get count: "<< get_count 
    //           << "clear count: "<< clear_count <<std::endl;
    full_count++;
    if(buf[idx]!=HEAD0 || buf[idx+1]!=HEAD1){ idx++; continue; }
    const uint8_t* fr = &buf[idx];
    MRCFdkFrame frame;
    // size_t frame_len = sizeof(MRCFdkFrame);
    // std::cout << frame_len <<std::endl;
    memcpy(&frame, fr, sizeof(MRCFdkFrame));
    uint16_t crc_recv = frame.CRC16Data;
    uint16_t crc_calc = crc_ccitt(fr, sizeof(MRCFdkFrame)-2,0xFFFF);
    if(crc_recv != crc_calc){ idx++; continue; } // 同步
    get_count++;
    // 解析
    out.id        = frame.id;
    out.mode      = frame.mode;
    out.collision = frame.collision_flag;
    out.encoder   = static_cast<float>(frame.encoder_position)  / 65535.0f;
    out.velocity  = static_cast<float>(frame.encoder_velocity)  / 1000.0f;
    out.current   = static_cast<float>(frame.present_current) / 1000.0f;  // 正确：使用rd_le16读取int16
    out.crc_recv  = crc_recv;
    out.crc_calc  = crc_calc;
    out.crc_ok    = (crc_recv == crc_calc);
    if (count % 100 == 0)
    {
      std::cout << "id=" << (int)out.id
                << " mode=" << (int)out.mode
                << " coll=" << (int)out.collision
                << " enc=" << out.encoder
                << " vel=" << out.velocity
                << " cur=" << out.current
                << " crc_ok=" << out.crc_ok
                << " freq=" << out.frequency_hz
                << std::endl; count = 0;

    }
    // 剩余尾巴
    // buf.erase(buf.begin(), buf.begin()+idx+FRAME_RX_LEN);
    buf.clear();
    clear_count++;
    return true;
  }
  // 保留尾巴
  if(idx>0) buf.erase(buf.begin(), buf.begin()+idx);
  return false;
}

bool SafeMRC::sendOnce(){
  if(!serial_.isOpen()) { last_error_="serial not open"; return false; }

  // 等待RX释放：给一个很短的宽限窗口（例如 200us）
  auto start = std::chrono::steady_clock::now();
  auto budget = std::chrono::microseconds(200);
  while (rx_busy_.load(std::memory_order_acquire)) {
    if (std::chrono::steady_clock::now() - start >= budget) {
      last_error_ = "rx busy: await rx timeout";
      return false;
    }
    // // 既不要忙等过度，也不要睡太久
    // std::this_thread::yield();
    // std::this_thread::sleep_for(std::chrono::microseconds(5));
  }

  packCmd(tx_);
  try{
    size_t n = serial_.write(tx_, FRAME_TX_LEN);
    if(n != FRAME_TX_LEN){
      last_error_ = "short write";
      return false;
    }
    auto now = std::chrono::steady_clock::now();
    if(last_send_tp_.time_since_epoch().count()!=0){
      float dt = std::chrono::duration<float>(now - last_send_tp_).count();
      if(dt>0.f){
        std::lock_guard<std::mutex> lk(state_mtx_);
        state_.frequency_hz = 1.0f / dt;
      }
    }
    last_send_tp_ = now;
    return true;
  }catch(const std::exception& e){
    last_error_ = e.what();
    try { serial_.flushOutput(); } catch(...) {}
    return false;
  }
}

void SafeMRC::rxThread(){
  std::vector<uint8_t> tmp(256);
  while(running_){
    try{
      size_t avail = serial_.available();
      if(avail<FRAME_RX_LEN){
        // 轻度休眠，避免忙等
        // std::this_thread::sleep_for(std::chrono::microseconds(300));
        continue;
      }
      if(avail > tmp.size()) avail = tmp.size();
      rx_busy_.store(true, std::memory_order_relaxed);
      size_t n = serial_.read(tmp.data(), avail);
      rx_busy_.store(false, std::memory_order_relaxed);
      if(n>0){
        rxbuf_.insert(rxbuf_.end(), tmp.begin(), tmp.begin()+n);
        State s;
        if(unpackStream(rxbuf_, s)){
          std::lock_guard<std::mutex> lk(state_mtx_);
          state_ = s;
          state_valid_ = true;
        }
      }
    }catch(const std::exception& e){
      last_error_ = e.what();
      rx_busy_.store(false, std::memory_order_relaxed);
      // std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
  }
}

} // namespace safe_mrc
