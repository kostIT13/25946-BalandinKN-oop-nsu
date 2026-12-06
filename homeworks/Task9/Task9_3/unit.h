#pragma once
#include "robot.h"

#include <string>
#include <vector>

class RobotUnit {
private:
    std::string name_;
    std::vector<QuadrupedRobot> squad_;

    static const int MIN_SIZE = 5;
    static const int MAX_SIZE = 10;

public:
    RobotUnit(const std::string& name, int count);
    ~RobotUnit();

    RobotUnit(const RobotUnit& other);
    RobotUnit& operator=(const RobotUnit& other);

    RobotUnit(RobotUnit&& other) noexcept;
    RobotUnit& operator=(RobotUnit&& other) noexcept;

    std::size_t size() const { return squad_.size(); }
    const std::string& name() const { return name_; }
    const QuadrupedRobot& at(std::size_t i) const { return squad_.at(i); }
    void rollCall() const;

    QuadrupedRobot retirementCopy(std::size_t i) const;

    static int maxSize() { return MAX_SIZE; }
};

class RobotSquad {
private:
    std::string name_;
    std::vector<QuadrupedRobot*> members_;

public:
    explicit RobotSquad(const std::string& name);

    bool enroll(QuadrupedRobot* r);
    bool discharge(QuadrupedRobot* r);
    std::size_t size() const { return members_.size(); }
    const std::string& name() const { return name_; }
    bool has(const QuadrupedRobot* r) const;
    void rollCall() const;

    void issueCommand(const std::string& cmd);
};
