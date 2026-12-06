#include "robot.h"
#include <iostream>

static void sep(const std::string& title) {
    std::cout << "---------- " << title << " ----------\n";
}

int main() {
    sep("static values");
    QuadrupedRobot::print_count();
    std::cout << "  class name: " << QuadrupedRobot::class_name << "\n\n";

    sep("creation");
    double arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    QuadrupedRobot a("R1", "Spot", 55.0, "walk", 5.0, arr);
    QuadrupedRobot b;
    QuadrupedRobot::print_count();

    sep("copy constructor");
    QuadrupedRobot c(a);

    sep("assignment operator");
    b = a;

    sep("scope {} : создание и уничтожение");
    {
        QuadrupedRobot d(b);
        QuadrupedRobot::print_count();
    }

    sep("after scope");
    QuadrupedRobot::print_count();

    sep("end of main: деструкторы c, b, a");
    return 0;
}
