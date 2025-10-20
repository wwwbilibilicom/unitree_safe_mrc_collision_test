#pragma once
#include <serial/serial.h>
#include <atomic>
#include <cstdint>
#include <mutex>
#include <thread>
#include <vector>
#include <chrono>
#include <optional>

namespace safe_mrc {

struct Cmd {
  uint8_t id{1};
  uint8_t mode{1};
  float   current_A{0.0f}; // A
};

struct State {
  uint8_t id{0};
  uint8_t mode{0};
  uint8_t collision{0};
  float   encoder{0.0f};
  float   velocity{0.0f};
  float   current{0.0f};
  uint16_t crc_recv{0};
  uint16_t crc_calc{0};
  bool     crc_ok{false};
  // 发送频率估计（成功send的节拍）
  float    frequency_hz{0.0f};
};

class SafeMRC {
public:
  static constexpr size_t FRAME_TX_LEN = 10;
  static constexpr size_t FRAME_RX_LEN = 17;

  SafeMRC();
  ~SafeMRC();

  // 打开串口并启动接收线程
  bool open(const std::string& port, uint32_t baudrate, uint8_t device_id,
            double timeout_s = 0.01);

  // 关闭
  void close();

  // 同 Python：写入“上一条命令”
  bool sendOnce();

  // 设置命令（线程安全）
  void setMode(uint8_t mode);
  void setCurrent(float current_A);

  // 读最新状态（线程安全快照）
  std::optional<State> getState() const;

  // 获取上次 I/O 错误信息（若有）
  std::string lastError() const;

private:
  // 打包/解包
  void packCmd(uint8_t* out10);
  // 返回：是否解析到一帧
  bool unpackStream(std::vector<uint8_t>& buf, State& out);

  // 接收线程
  void rxThread();

  // CRC
  static uint16_t crc_ccitt(const uint8_t* data, size_t len, uint16_t crc = 0xFFFF);

private:
  serial::Serial serial_;
  std::thread    rx_thread_;
  std::atomic<bool> running_{false};

  mutable std::mutex cmd_mtx_;
  Cmd  cmd_;
  uint8_t tx_[FRAME_TX_LEN]{};

  mutable std::mutex state_mtx_;
  State state_;
  bool  state_valid_{false};

  std::atomic<bool> rx_busy_{false}; // 软件半双工：接收时避免发送
  std::vector<uint8_t> rxbuf_;
  std::string last_error_;

  // 频率估计
  std::chrono::steady_clock::time_point last_send_tp_{};
};

} // namespace safe_mrc
