#include "robot_creator.h"

#include <iostream>

RobotCreator::RobotCreator(const char* name, int price, const char* productionDate,
                           const char* nextReadyDate)
    : name(name), price(price), productionDate(productionDate),
      nextReadyDate(nextReadyDate) {}

std::unique_ptr<Robot> RobotCreator::orderRobot() const {
    auto robot = createRobot();
    std::cout << name << '\n'
              << "Model: " << robot->className() << '\n'
              << "Price: " << price << " RUB\n"
              << "Production date: " << productionDate << '\n'
              << "Next unit ready: " << nextReadyDate << '\n';
    return robot;
}
