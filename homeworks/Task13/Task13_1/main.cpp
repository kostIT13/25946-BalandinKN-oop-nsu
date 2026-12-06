#include "auto_creator.h"
#include "cargo_creator.h"
#include "quad_creator.h"

#include <iostream>

int main() {
    const QuadrupedRobotCreator quadruped;
    const CargoQuadrupedRobotCreator cargo;
    const AutonomousCargoQuadrupedRobotCreator autonomousCargo;
    const RobotCreator* manufacturers[] = {&quadruped, &cargo, &autonomousCargo};

    for (const RobotCreator* manufacturer : manufacturers) {
        const auto robot = manufacturer->orderRobot();
        robot->move();
        std::cout << '\n';
    }
}
