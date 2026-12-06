#pragma once
#include "robot.h"

#include <string>

class RobotFactory {
private:
    std::string plantName_;

public:
    explicit RobotFactory(const std::string& plantName = "UnknownPlant");

    QuadrupedRobot produce(const std::string& id, const std::string& name,
                           double battery, const std::string& command,
                           double dist, const double* last10Arr) const;

    void repurpose(QuadrupedRobot& r, const std::string& newId,
                   const std::string& newName, double battery,
                   const std::string& command, double dist,
                   const std::string& manufacturer) const;

    void audit(const QuadrupedRobot& r) const;
    void setNextUid(int value);
    int  nextUidPreview() const;

    const std::string& plantName() const { return plantName_; }
};
