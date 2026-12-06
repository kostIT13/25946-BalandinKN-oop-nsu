#include "robot.h"
#include <iostream>

void printInfo(const QuadrupedRobot& r) {
    std::cout << "  id=" << r.getId()
              << " name=" << r.getName()
              << " battery=" << r.getBatteryLevel()
              << " cmd=" << r.getCurrentCommand()
              << " today=" << r.getTodayDistance()
              << " last10[0]=" << r.getLast10()[0] << "\n";
}

int main() {
    double arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    QuadrupedRobot r("R1", "Spot", 55.0, "walk", 5.0, arr);

    std::cout << "--- вызов геттеров через const-функцию ---\n";
    printInfo(r);

    std::cout << "--- const-объект ---\n";
    const QuadrupedRobot& cr = r;
    std::cout << "  name=" << cr.getName() << "\n";

    std::cout << "--- сеттеры ---\n";
    r.setBatteryLevel(77.0);
    r.setTodayDistance(-3.0);
    std::cout << "  battery=" << r.getBatteryLevel()
              << " today=" << r.getTodayDistance() << "\n";

    std::cout << "--- статический геттер ---\n";
    std::cout << "  days tracked = " << QuadrupedRobot::getDays() << "\n";
    return 0;
}
