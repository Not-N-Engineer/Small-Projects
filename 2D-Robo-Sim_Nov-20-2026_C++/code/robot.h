#include <iostream>
#include <string>

class robot {
    public:
        
        std::string name;
        float xLocation; // in m
        float yLocation; // in m
        float heading; // in °
        float velocity; // in m/s
        float angularVelocity; // in °/s
        
        /*
         * Constructor of the robot class
         * Takes in an initial location and initial velocity in float as well as a std::string name. 
         */
        robot(std::string name, float xLocation, float yLocation, float heading, float velocity, float angularVelocity);
        
        /*
         * A method that takes in a time interval and updates the robot's location accordingly. 
         * Takes in a float representing time in seconds or an int representing time in ms. 
         * Returns nothing; updates location. 
         */
        void step(float time_interval_sec);
        void step(int time_interval_ms);
    
    private:
        
};