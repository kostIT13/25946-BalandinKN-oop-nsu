#include "admin.h"
#include "robot.h"

#include <sstream>

Administrator::Administrator(const std::string& login)
    : login_(login.empty() ? "guest" : login) {}

void Administrator::setModel(QuadrupedRobot& r, const std::string& model) {
    r.model = QuadrupedRobot::normalizeModel(model);
    ++changesCount_;
    std::cout << "  [admin " << login_ << "::setModel] #" << r.uid
              << " model := '" << r.model << "'\n";
}

void Administrator::assignRegistration(QuadrupedRobot& r,
                                       const std::string& id,
                                       const std::string& model) {
    r.id = id;
    r.model = QuadrupedRobot::normalizeModel(model);
    ++changesCount_;
    std::cout << "  [admin " << login_ << "::assignRegistration] #" << r.uid
              << " id := '" << r.id << "', model := '" << r.model << "'\n";
}

void Administrator::renamePublicly(QuadrupedRobot& r,
                                   const std::string& newName) {
    r.setName(newName);
    std::cout << "  [admin " << login_ << "::renamePublicly] #" << r.getUid()
              << " name := '" << r.getName() << "' (через public API)\n";
}

std::string Administrator::report(const QuadrupedRobot& r) const {
    std::ostringstream os;
    os << "report by " << login_ << ": uid=" << r.getUid()
       << " id=" << r.getId()
       << " name=" << r.getName()
       << " model=" << r.getModel()
       << " battery=" << r.getBatteryLevel();
    return os.str();
}
