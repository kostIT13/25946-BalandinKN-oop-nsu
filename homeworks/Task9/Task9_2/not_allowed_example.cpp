#include "admin.h"
#include "robot.h"

void Administrator::forbiddenDemo(QuadrupedRobot& r) {
    r.uid = 1;
    r.batteryLevel = 0.0;
    r.last10[0] = 99.0;
    QuadrupedRobot::nextUid = 42;
}

int main() { return 0; }
