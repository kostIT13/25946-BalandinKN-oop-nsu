#pragma once
#include "cargo.h"

class AutonomousCargoQuadrupedRobot : public CargoQuadrupedRobot {
private:
    double autonomousRangeM;

protected:
    double stepBatteryCost() const override;

public:
    explicit AutonomousCargoQuadrupedRobot(
        const std::string& name = "Unnamed-Auto-Cargo-Quad",
        double battery = 100.0, double cargoWeightKg = 0.0,
        double autonomousRangeM = 0.0);

    void move() override;

    std::string className() const override;

    std::string gaitTag() const;

    double getAutonomousRangeM() const { return autonomousRangeM; }
};
