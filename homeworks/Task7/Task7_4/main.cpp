#include "robot.h"
#include <iostream>
#include <limits>
#include <string>

int main() {
    std::cout << "Enter robot data: <name> <battery 0..100> <command> <distance >=0>\n";

    std::string name, command;
    double battery, dist;
    bool ok = false;

    while (!ok) {
        std::cout << "> ";
        if (!(std::cin >> name >> battery >> command >> dist)) {
            std::cout << "  Input error: expected 4 values (string double string double)\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        try {
            QuadrupedRobot::validateArgs(name, battery, dist);
            ok = true;
        } catch (const std::exception& e) {
            std::cout << "  Invalid data: " << e.what() << "\n"
                      << "  Please fix and re-enter.\n";
        }
    }

    QuadrupedRobot r("R1", name, battery, command, dist, nullptr);
    std::cout << "Robot created:\n";
    r.printRobot();
    return 0;
}
