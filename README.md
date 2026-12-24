# aze_robot_wheel_biped

Brain of the Aze wheeled biped: everything that makes this robot move like itself.
One repo, one ROS 2 package (Jazzy).

- **Balance**: a ros2_control controller (`aze_robot_wheel_biped/BalanceController`) keeps it
  upright on its wheels and drives it from `/cmd_vel`. Pluggable law (`law: pid`).
- **Jump** and **backflip**: services `/balance_controller/jump` and `/balance_controller/flip`.
- **Power**: `/balance_controller/power` (`std_srvs/SetBool`).
- Tools: `tune.launch.py` (slider window + live plots), `balance_test.py` (score card),
  `start_low.py` (puts the robot back upright in MuJoCo), `leg_demo.py` (moves the legs).

It is not used on its own. The hub, [aze_multipurpose_robot](https://github.com/DimasRidhwanaS/aze_multipurpose_robot),
pulls it into `src/` with `vcs import src < aze.repos` and starts it:

- body: `aze_robot_model/base/robot_wheel_biped` (in the hub)
- settings: `aze_interface/config/aze_robot_wheel_biped/` (in the hub); `hardware.yaml` holds the
  gains, `common.yaml` (`brain:`) says what the simulator starts from this package.
- defaults and notes for every gain: `config/balance_controller.yaml`

```bash
ros2 launch aze_interface main.launch.py use_sim:=true simulator:=mujoco      # in the hub
ros2 launch aze_robot_wheel_biped tune.launch.py
ros2 run aze_robot_wheel_biped balance_test.py --log ~/tuning.csv
ros2 service call /balance_controller/jump std_srvs/srv/Trigger
```

Dependencies are all in `package.xml`: `rosdep install --from-paths src --ignore-src -y` from the hub.
