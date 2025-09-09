# Tree-planter-Arduino-
Micro tree planter

This Arduino code controls an autonomous robot designed for agricultural tasks like drilling holes and planting seeds. Here's a breakdown of its functionality:

Key Components:
1. Sensors:
   - Two ultrasonic sensors (pins 11/12 and 53/51) for obstacle detection.

2. Actuators:
   - Two servos: `sens` (pin 7) and `seed` (pin 22).
   - DC motors controlled via an H-bridge (pins 2-5, 8, 23, 25).
   - Step motors (pins 9-10) for drilling mechanics.

Main Functions:
1. Movement Control:
   - `mvfrwrd()`: Moves forward for 1.3 seconds.
   - `avoid()`: Performs a complex obstacle avoidance maneuver (turns and zig-zag motions).
   - `halt()`: Stops the motors.

2. Agricultural Operations:
   - `drill()`: Activates the drilling mechanism (drill rotation and step motor sequence).
   - `drop()`: Rotates the seed servo to one of 6 predefined angles (30° increments) to dispense seeds.

3. Sensing:
   - `dist()`: Measures distance using ultrasonic sensors.
   - `ifmv()`: Checks sensor readings and decides whether to move forward or avoid obstacles.

Workflow:
1. The robot continuously checks distances from both sensors.
2. If obstacles are detected (<21 cm), it triggers avoidance maneuvers.
3. If the path is clear, it moves forward, drills a hole, advances slightly, and drops a seed.
4. The seed drop angle cycles through 6 positions (0°→150°) with each call.


**Use Case:**
Likely an autonomous seed-planting robot that navigates fields while avoiding obstacles, drills holes, and distributes seeds at varying positions.
