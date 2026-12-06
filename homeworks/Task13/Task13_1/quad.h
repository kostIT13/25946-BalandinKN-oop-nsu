#pragma once
#include "robot.h"

class QuadrupedRobot : public Robot {
private:
    int gaitStrideCm;
    double distanceCoveredKm;

protected:
    virtual double stepBatteryCost() const;

    void takeStep(double cost);

public:
    explicit QuadrupedRobot(const std::string& name = "Unnamed-Quad",
                            double battery = 100.0, int gaitStrideCm = 60);

    void move() override;

    std::string className() const override;

    std::string gaitTag() const;

    double getDistanceCoveredKm() const { return distanceCoveredKm; }

    int getGaitStrideCm() const { return gaitStrideCm; }
};
