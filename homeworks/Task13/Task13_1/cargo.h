#pragma once
#include "quad.h"

class CargoQuadrupedRobot : public QuadrupedRobot {
private:
    double cargoWeightKg;
    int extraConsumptionPerHundredKg;

protected:
    double stepBatteryCost() const override;

public:
    explicit CargoQuadrupedRobot(const std::string& name = "Unnamed-Cargo-Quad",
                                 double battery = 100.0,
                                 double cargoWeightKg = 0.0,
                                 int extraConsumptionPerHundredKg = 3);

    void move() override;

    std::string className() const override;

    std::string gaitTag() const;

    double getCargoWeightKg() const { return cargoWeightKg; }
};
