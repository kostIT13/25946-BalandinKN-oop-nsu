#include "robot.h"
#include <iostream>

int main() {
    std::cout << "Enter robot: <name> <battery> <command> <distance>\n> ";
    QuadrupedRobot r;
    if (std::cin >> r) {
        std::cout << "\nRead OK, object:\n";
        std::cout << r << std::endl;
    } else {
        std::cout << "\nInput failed\n";
    }
    return 0;
}
