#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>
#include <iomanip>

#include "robot.h"

int main() {
    float t = 0.0; // elapsed time
    
    // Declaring robots
    robot robot1("Robot 1", 1.5, 5.3);
    robot robot2("Robot 2", 14.5, -5.3);
    
    std::vector<robot> robots = {robot1, robot2};
    
    while(true) {
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
        t += 0.01;
        
        std::cout << std::fixed;
        std::cout << "\n+===================+\n| Time:" << std::setprecision(3) << t << "s      |\n+===================+";
        
        for(robot& bot : robots) {
            bot.step(10);
            std::cout << "\n———\n" << bot.name << ": \nLocation: " << std::setprecision(2) << bot.location << "m\nSpeed: " << std::setprecision(2) << bot.velocity << "m/s";
        }
    }
}