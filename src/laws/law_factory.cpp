#include "aze_robot_wheel_biped/laws/balance_law.hpp"
#include "aze_robot_wheel_biped/laws/pid_law.hpp"

namespace aze_robot_wheel_biped
{

std::unique_ptr<BalanceLaw> make_law(const std::string & name)
{
  if (name == "pid") {
    return std::make_unique<PidLaw>();
  }
  // if (name == "lqr") return std::make_unique<LqrLaw>();
  return nullptr;
}

}  // namespace aze_robot_wheel_biped
