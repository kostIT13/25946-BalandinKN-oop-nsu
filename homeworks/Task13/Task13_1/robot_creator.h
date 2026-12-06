#pragma once

#include "robot.h"

#include <memory>

class RobotCreator {
    const char* name;
    int price;
    const char* productionDate;
    const char* nextReadyDate;

protected:
    RobotCreator(const char* name, int price, const char* productionDate,
                 const char* nextReadyDate);

    virtual std::unique_ptr<Robot> createRobot() const = 0;

public:
    virtual ~RobotCreator() = default;

    std::unique_ptr<Robot> orderRobot() const;
};
