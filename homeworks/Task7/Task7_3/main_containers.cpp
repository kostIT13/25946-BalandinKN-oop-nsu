#include "robot.h"
#include <vector>
#include <list>
#include <set>
#include <iostream>

int main() {
    std::cout << "=== старт: объектов = " << QuadrupedRobot::getObjectCount() << " ===\n\n";

    std::cout << "----- vector -----\n";
    std::vector<QuadrupedRobot> v;
    v.reserve(4);
    for (int i = 0; i < 4; ++i)
        v.push_back(QuadrupedRobot("R" + std::to_string(i), "Spot", 80.0, "walk",
                                   static_cast<double>(i), nullptr));

    std::cout << "\n----- list -----\n";
    std::list<QuadrupedRobot> l;
    for (int i = 0; i < 5; ++i)
        l.push_back(QuadrupedRobot("L" + std::to_string(i), "Spot", 80.0, "walk",
                                   static_cast<double>(i), nullptr));

    std::cout << "\n----- set -----\n";
    std::set<QuadrupedRobot> s;
    for (int i = 0; i < 4; ++i)
        s.insert(QuadrupedRobot("S" + std::to_string(i), "Spot", 80.0, "walk",
                                static_cast<double>(i), nullptr));

    std::cout << "\n=== объекты в контейнерах (живых): "
              << QuadrupedRobot::getObjectCount() << " ===\n";

    std::cout << "\n=== очистка контейнеров (деструкторы элементов) ===\n";
    s.clear();
    l.clear();
    v.clear();

    std::cout << "\n=== после очистки: объектов = "
              << QuadrupedRobot::getObjectCount() << " ===\n";
    return 0;
}
