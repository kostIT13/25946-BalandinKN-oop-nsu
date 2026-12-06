#pragma once

#include "robot_creator.h"

class QuadrupedRobotCreator : public RobotCreator {
protected:
    std::unique_ptr<Robot> createRobot() const override;

public:
    QuadrupedRobotCreator();
};
