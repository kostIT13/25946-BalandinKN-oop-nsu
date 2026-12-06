#pragma once

#include "robot_creator.h"

class AutonomousCargoQuadrupedRobotCreator : public RobotCreator {
protected:
    std::unique_ptr<Robot> createRobot() const override;

public:
    AutonomousCargoQuadrupedRobotCreator();
};
