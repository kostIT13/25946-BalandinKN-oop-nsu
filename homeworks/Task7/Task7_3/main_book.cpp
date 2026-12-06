#include "robot.h"
#include <iostream>

int main() {
    std::cout << "static values: " << std::endl;
    QuadrupedRobot::print_count();
    std::cout << QuadrupedRobot::class_name << std::endl;
    std::cout << std::endl;

    std::cout << "Robot creation: " << std::endl;
    double arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    QuadrupedRobot my_first_robot("R1", "Spot", 80.0, "walk", 5.0, arr);
    my_first_robot.printRobot();
    QuadrupedRobot::print_count();
    std::cout << my_first_robot << std::endl << std::endl;

    std::cout << "Second robot: " << std::endl;
    QuadrupedRobot my_second_robot{my_first_robot};
    std::cout << my_second_robot << std::endl;
    my_second_robot.addDistance(2.0);
    my_first_robot.addDistance(7.0);
    my_second_robot.printRobot();

    {
        std::cout << " inside {} " << std::endl;
        QuadrupedRobot my_third_robot{my_first_robot};
        std::cout << my_third_robot << std::endl;
        my_third_robot.addDistance(3.0);
        my_first_robot.addDistance(4.0);
        my_third_robot.printRobot();
    }

    std::cout << " outside {} " << std::endl;
    my_second_robot.printRobot();
    QuadrupedRobot::print_count();

    return 0;
}
