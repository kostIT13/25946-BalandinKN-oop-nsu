#pragma once

#include "robot_creator.h"

class CargoQuadrupedRobotCreator : public RobotCreator {
protected:
    std::unique_ptr<Robot> createRobot() const override;

public:
    CargoQuadrupedRobotCreator();
};
