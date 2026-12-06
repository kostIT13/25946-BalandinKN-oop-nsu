#include "quad_creator.h"

#include "quad.h"

QuadrupedRobotCreator::QuadrupedRobotCreator()
    : RobotCreator("Quad-Plant", 1200000, "2026-11-27", "2026-12-11") {}

std::unique_ptr<Robot> QuadrupedRobotCreator::createRobot() const {
    return std::make_unique<QuadrupedRobot>("Scout");
}
