#pragma once
#include <iostream>
#include <string>

class QuadrupedRobot {
private:
    static int objectCount;
    static int nextUid;

    int uid;
    std::string id;
    std::string name;
    double batteryLevel;
    std::string currentCommand;
    double todayDistance;

    static const int DAYS = 10;
    double* last10;

    static int copyCtorCalls;
    static int moveCtorCalls;
    static int copyAssignCalls;
    static int moveAssignCalls;
    static int heapAllocs;
    static int heapFrees;
    static int liveBuffers;

    static std::string normalizeName(const std::string& n);
    static double normalizeBattery(double b);
    static double normalizeDistance(double d);
    void checkId(const std::string& id) const;
    void printMsg(const std::string& what) const;
    void releaseBuffer();
    void ensureBuffer();

public:
    static const std::string class_name;
    static int getObjectCount();
    static void print_count();

    QuadrupedRobot();
    QuadrupedRobot(const std::string& id, const std::string& name,
                   double battery, const std::string& command,
                   double dist, const double* last10Arr);

    QuadrupedRobot(const QuadrupedRobot& o);
    QuadrupedRobot& operator=(const QuadrupedRobot& o);

    QuadrupedRobot(QuadrupedRobot&& o) noexcept;
    QuadrupedRobot& operator=(QuadrupedRobot&& o) noexcept;

    ~QuadrupedRobot();

    bool isMovedFrom() const { return last10 == nullptr; }
    const double* bufferAddress() const { return last10; }

    void printRobot() const;

    int getUid() const;
    const std::string& getId() const;
    const std::string& getName() const;
    double getBatteryLevel() const;
    const std::string& getCurrentCommand() const;
    double getTodayDistance() const;
    const double* getLast10() const;
    static int getDays();

    void setName(const std::string& n);
    void setBatteryLevel(double b);
    void setCurrentCommand(const std::string& c);
    void setTodayDistance(double d);
    void setLast10(const double* arr);

    static int getCopyCtorCalls()   { return copyCtorCalls; }
    static int getMoveCtorCalls()   { return moveCtorCalls; }
    static int getCopyAssignCalls() { return copyAssignCalls; }
    static int getMoveAssignCalls() { return moveAssignCalls; }
    static int getHeapAllocs()      { return heapAllocs; }
    static int getHeapFrees()       { return heapFrees; }
    static int getLiveBuffers()     { return liveBuffers; }
    static void resetStats();
    static void printStats();

    friend std::ostream& operator<<(std::ostream& os, const QuadrupedRobot& r);
    friend std::istream& operator>>(std::istream& is, QuadrupedRobot& r);
};
