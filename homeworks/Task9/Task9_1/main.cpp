#include "factory.h"
#include "robot.h"

#include <iostream>
#include <vector>

namespace {

void sep(const std::string& title) {
    const size_t dashes = title.size() + 2 < 62 ? 62 - title.size() - 2 : 2;
    std::cout << "\n=== " << title << " " << std::string(dashes, '-') << "\n";
}

void showPublicApiOnly(const QuadrupedRobot& r) {
    std::cout << "  [outside class] доступен только public API: name="
              << r.getName() << ", vendor(геттер)=" << r.getManufacturer()
              << "\n";
}

std::vector<double> history() {
    std::vector<double> h;
    for (int i = 1; i <= 10; ++i) h.push_back(i);
    return h;
}

}

int main() {
    sep("0. Объект создан: manufacturer скрыт за private");
    std::vector<double> h = history();
    QuadrupedRobot robot("R-777", "Spot", 55.0, "walk", 7.0, h.data());
    std::cout << "  " << robot << "\n";
    showPublicApiOnly(robot);

    sep("9.I п.1: дружественная ФУНКЦИЯ ставит одно приватное поле");
    setManufacturer(robot, "Boston Dynamics");
    std::cout << "  после setManufacturer(): " << robot << "\n";
    std::cout << "  проверить извне: getManufacturer() = "
              << robot.getManufacturer() << "\n";
    std::cout << "  остальные поля функция не трогала: name="
              << robot.getName() << ", battery=" << robot.getBatteryLevel()
              << ", id=" << robot.getId() << "\n";
    setManufacturer(robot, "");
    std::cout << "  setManufacturer(\"\") -> '" << robot.getManufacturer()
              << "' (друг отвечает за инвариант поля)\n";

    sep("9.I п.2: дружественный КЛАСС меняет все приватные поля");
    RobotFactory plant("ExpoRobotics");

    QuadrupedRobot fromLine = plant.produce("R-100", "Tombot", 90.0, "patrol",
                                            0.0, h.data());
    std::cout << "  " << fromLine << "\n";

    plant.repurpose(robot, "R-777-UPG", "Spot-II", 42.0, "run", 12.5,
                    "ExpoRobotics");
    std::cout << "  " << robot << "\n";

    plant.audit(robot);
    plant.audit(fromLine);
    std::cout << "  nextUid изнутри завода: " << plant.nextUidPreview() << "\n";
    plant.setNextUid(500);
    std::cout << "  nextUid после setNextUid(500): " << plant.nextUidPreview()
              << "\n";

    sep("Разница п.1 и п.2");
    std::cout << "  дружественная функция : доступ к 1 полю, объём доступа"
                 " задаётся сигнатурой\n";
    std::cout << "  дружественный класс   : доступ ко всем полям + приватная"
                 " статика + приватные методы\n";
    std::cout << "  в обоих случаях дружба НЕ наследуется и НЕ"
                 " передаётся по наследникам, и наружу поля по-прежнему"
                 " только читаются\n";
    return 0;
}
