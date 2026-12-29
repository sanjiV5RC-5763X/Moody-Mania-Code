#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern ez::Drive chassis;

// Your motors, sensors, etc. should go here.
inline pros::MotorGroup lift({5, -15}, pros::MotorGearset::green);  // Green cartridge (200 RPM)
inline pros::Motor toggle(20, pros::MotorGearset::green);           // Green cartridge (200 RPM)

// 3-wire expander on smart port 3 with pneumatic solenoid on port 'A'
inline pros::adi::DigitalOut claw({3, 'A'});  // {smart_port, adi_port}
