#include "robot.h"
#include <iostream>
#include <utility>
#include <vector>

int main() {
    std::vector<double> hist;
    for (int i = 1; i <= 10; ++i) hist.push_back(i);
    QuadrupedRobot src("R1", "Spot", 55.0, "walk", 7.0, hist.data());

    QuadrupedRobot moved(std::move(src));
    std::cout << src << "\n" << moved << "\n";

    QuadrupedRobot target;
    target = std::move(moved);
    std::cout << target << "\n";
    QuadrupedRobot::printStats();
    return 0;
}
