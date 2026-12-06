#pragma once
#include <iostream>
#include <string>

class Robot {
private:
    std::string name;
    double batteryLevel;

protected:
    static double normalizeBattery(double value);

    void logState(const std::string& what) const;

public:
    explicit Robot(const std::string& name = "Unnamed", double battery = 100.0);

    virtual ~Robot();

    virtual void move() = 0;

    const std::string& getName() const { return name; }

    double getBatteryLevel() const { return batteryLevel; }

    void setName(const std::string& value);

    void setBatteryLevel(double value);

    virtual std::string className() const;

    std::string gaitTag() const;

    std::string statusLine() const;
};
