#include "robot.h"
#include <iostream>
#include <vector>

int main() {
    std::cout << "--- 1) default ---\n";
    QuadrupedRobot a;

    std::cout << "\n--- 2) initialization ---\n";
    QuadrupedRobot b("R1", "Spot", 55.0, "walk", 5.0,
                     std::vector<double>(10, 1.0));

    std::cout << "\n--- 3) copy constructor ---\n";
    QuadrupedRobot c(b);            
    QuadrupedRobot d = b;          

    std::cout << "\n--- 4) assignment operator ---\n";
    a = b;                         

    std::cout << "\n--- normalize ---\n";
    QuadrupedRobot e("R2", "", -50.0, "stand", -3.0,
                     std::vector<double>({-1.0, 2.0, -3.0, 4.0}));
    std::cout << "name=" << e.getName()
              << " battery=" << e.getBatteryLevel()
              << " todayDist=" << e.getTodayDistance()
              << " last10.size=" << e.getLast10().size() << "\n";

    return 0;
}