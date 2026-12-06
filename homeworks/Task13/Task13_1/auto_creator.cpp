#include "auto_creator.h"

#include "auto_cargo.h"

AutonomousCargoQuadrupedRobotCreator::AutonomousCargoQuadrupedRobotCreator()
    : RobotCreator("Auto-Plant", 4100000, "2026-11-27", "2027-01-11") {}

std::unique_ptr<Robot> AutonomousCargoQuadrupedRobotCreator::createRobot() const {
    return std::make_unique<AutonomousCargoQuadrupedRobot>("Ranger", 100.0, 200.0, 1500.0);
}
