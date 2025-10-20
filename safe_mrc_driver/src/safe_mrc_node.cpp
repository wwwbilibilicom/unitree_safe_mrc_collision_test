#include <diagnostic_msgs/msg/diagnostic_array.hpp>
#include <rclcpp/rclcpp.hpp>
#include <std_srvs/srv/trigger.hpp>

#include "safe_mrc/safe_mrc.hpp"
#include "safe_mrc_msgs/msg/mrc_cmd.hpp"
#include "safe_mrc_msgs/msg/mrc_state.hpp"

using namespace std::chrono_literals;
namespace sm = safe_mrc;
namespace msg = safe_mrc_msgs::msg;

class SafeMRCNode : public rclcpp::Node {
 public:
  SafeMRCNode() : Node("safe_mrc_node") {
    port_ = this->declare_parameter<std::string>("port", "/dev/ttyUSB0");
    baud_ = this->declare_parameter<int>("baudrate", 4000000);
    device_ = this->declare_parameter<int>("device_id", 1);
    rate_hz_ = this->declare_parameter<double>("rate_hz", 200.0);
    timeout_s_ = this->declare_parameter<double>("timeout_s", 0.01);

    if (!driver_.open(port_, static_cast<uint32_t>(baud_),
                      static_cast<uint8_t>(device_), timeout_s_)) {
      RCLCPP_ERROR(get_logger(), "Open serial failed: %s",
                   driver_.lastError().c_str());
      throw std::runtime_error("serial open failed");
    }
    RCLCPP_INFO(get_logger(), "Opened %s @ %d, id=%d", port_.c_str(), baud_,
                device_);

    pub_state_ = this->create_publisher<msg::MRCState>("safemrc/state", 10);
    sub_cmd_ = this->create_subscription<msg::MRCCmd>(
        "safemrc/cmd", 10, [this](const msg::MRCCmd::SharedPtr m) {
          driver_.setMode(m->mode);
          driver_.setCurrent(m->current);
        });

    srv_reset_ = this->create_service<std_srvs::srv::Trigger>(
        "safemrc/reset",
        [this](const std::shared_ptr<std_srvs::srv::Trigger::Request>,
               std::shared_ptr<std_srvs::srv::Trigger::Response> resp) {
          driver_.setMode(0);
          driver_.setCurrent(0.0f);
          bool ok = driver_.sendOnce();
          resp->success = ok;
          resp->message =
              ok ? "reset sent" : ("send failed: " + driver_.lastError());
        });

    // 定时发送，周期 ~ 1/rate_hz_
    auto period = std::chrono::duration<double>(1.0 / rate_hz_);
    timer_tx_ = this->create_wall_timer(
        std::chrono::duration_cast<std::chrono::nanoseconds>(period), [this]() {
          if (!driver_.sendOnce()) {
            RCLCPP_WARN_THROTTLE(get_logger(), *this->get_clock(), 2000,
                                 "Frequency: %.1f Hz; sendOnce failed: %s",
                                 this->get_parameter("rate_hz").as_double(),
                                 driver_.lastError().c_str());
          }
          // 发布最新状态（若有）
          auto st = driver_.getState();
          if (st) {
            msg::MRCState m;
            m.stamp = this->now();
            m.id = st->id;
            m.mode = st->mode;
            m.collision = st->collision;
            m.encoder = st->encoder;
            m.velocity = st->velocity;
            m.current = st->current;
            m.crc_recv = st->crc_recv;
            m.crc_calc = st->crc_calc;
            m.crc_ok = st->crc_ok;
            m.frequency = st->frequency_hz;
            pub_state_->publish(m);
          }
        });

    // 允许运行时改参数（如电机 id / 频率等）
    cb_handle_ = this->add_on_set_parameters_callback(
        [this](const std::vector<rclcpp::Parameter>& params) {
          rcl_interfaces::msg::SetParametersResult res;
          res.successful = true;
          for (auto& p : params) {
            if (p.get_name() == "rate_hz") {
              rate_hz_ = p.as_double();
              auto period = std::chrono::duration<double>(1.0 / rate_hz_);
              timer_tx_->cancel();
              timer_tx_ = this->create_wall_timer(
                  std::chrono::duration_cast<std::chrono::nanoseconds>(period),
                  [this]() { /* 与上同 */
                             if (!driver_.sendOnce()) {
                               RCLCPP_WARN_THROTTLE(
                                   get_logger(), *this->get_clock(), 2000,
                                   "sendOnce failed: %s",
                                   driver_.lastError().c_str());
                             }
                             auto st = driver_.getState();
                             if (st) {
                               msg::MRCState m;
                               m.stamp = this->now();
                               m.id = st->id;
                               m.mode = st->mode;
                               m.collision = st->collision;
                               m.encoder = st->encoder;
                               m.velocity = st->velocity;
                               m.current = st->current;
                               m.crc_recv = st->crc_recv;
                               m.crc_calc = st->crc_calc;
                               m.crc_ok = st->crc_ok;
                               m.frequency = st->frequency_hz;
                               pub_state_->publish(m);
                             }
                  });
            } else if (p.get_name() == "device_id") {
              device_ = p.as_int();
              driver_.setMode(1);  // 保持默认模式
            }
          }
          return res;
        });
  }

 private:
  sm::SafeMRC driver_;
  std::string port_;
  int baud_{4000000};
  int device_{1};
  double rate_hz_{1000.0};
  double timeout_s_{0.01};

  rclcpp::Publisher<msg::MRCState>::SharedPtr pub_state_;
  rclcpp::Subscription<msg::MRCCmd>::SharedPtr sub_cmd_;
  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr srv_reset_;
  rclcpp::TimerBase::SharedPtr timer_tx_;
  OnSetParametersCallbackHandle::SharedPtr cb_handle_;
};

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  try {
    rclcpp::spin(std::make_shared<SafeMRCNode>());
  } catch (const std::exception& e) {
    fprintf(stderr, "Fatal: %s\n", e.what());
  }
  rclcpp::shutdown();
  return 0;
}
