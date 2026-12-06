#include "cargo_creator.h"

#include "cargo.h"

CargoQuadrupedRobotCreator::CargoQuadrupedRobotCreator()
    : RobotCreator("Cargo-Plant", 2500000, "2026-11-27", "2026-12-27") {}

std::unique_ptr<Robot> CargoQuadrupedRobotCreator::createRobot() const {
    return std::make_unique<CargoQuadrupedRobot>("Hauler", 100.0, 200.0);
}
