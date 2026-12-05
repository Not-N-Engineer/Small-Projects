#include "robot.h"

#include <iostream>
#include <string>

/*
 * Constructor of the robot class
 * Takes in an initial location and initial velocity in float. 
 */
robot::robot(std::string name, float location, float velocity) {
    this->name = name;
    this->location = location;
    this->velocity = velocity;
}

/*
 * A method that takes in a time interval and updates the robot's location accordingly. 
 * Takes in a float representing time in seconds or an int representing time in ms. 
 * Returns nothing; updates location. 
 */
void robot::step(float time_interval_sec) {
    this->location += velocity*time_interval_sec;
    
    // Clamp location between 0 and 15
    if(this->location > 15) { this->location = 15; }
    else if(this->location < 0) { this->location = 0; }
}
void robot::step(int time_interval_ms) {
    this->step(time_interval_ms / 1000.0f);
}