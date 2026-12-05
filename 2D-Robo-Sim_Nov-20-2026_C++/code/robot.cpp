#include "robot.h"

#include <iostream>
#include <string>
#include <cmath>
#include <numbers>

/*
 * Constructor of the robot class
 * Takes in an initial location and initial velocity in float. 
 */
robot::robot(std::string name, float xLocation, float yLocation, float heading, float velocity, float angularVelocity) {
    this->name = name;
    this->xLocation = xLocation; // x-axis is positive towards the East
    this->yLocation = yLocation; // y-axis is positive towards the North
    this->heading = heading; // heading points North at zero and is positive counterclockwise
    this->velocity = velocity;
    this->angularVelocity = angularVelocity;
}

/*
 * A method that takes in a time interval and updates the robot's location accordingly. 
 * Takes in a float representing time in seconds or an int representing time in ms. 
 * Returns nothing; updates location. 
 */
void robot::step(float time_interval_sec) {
    float deg = std::acos(-1) / 180;

    // Update Location
    this->xLocation += velocity * -std::sin(heading*deg) * time_interval_sec;
    this->yLocation += velocity * std::cos(heading*deg) * time_interval_sec;
    
    // Clamp location between 0 and 15
    if(this->xLocation > 15) { this->xLocation = 15; }
    else if(this->xLocation < 0) { this->xLocation = 0; }
    if(this->yLocation > 15) { this->yLocation = 15; }
    else if(this->yLocation < 0) { this->yLocation = 0; }

    //Update Heading
    this->heading += angularVelocity;

    // Clamp heading bettwen 0 and 360
    if(this->heading > 360) { this->heading -= 360; }
    else if(this->heading < 0) { this->heading += 360; }
}
void robot::step(int time_interval_ms) {
    this->step(time_interval_ms / 1000.0f);
}