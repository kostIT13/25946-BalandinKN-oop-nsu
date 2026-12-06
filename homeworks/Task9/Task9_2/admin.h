#pragma once
#include <string>

class QuadrupedRobot;

class Administrator {
private:
    std::string login_;
    int changesCount_ = 0;

public:
    explicit Administrator(const std::string& login);

    void setModel(QuadrupedRobot& r, const std::string& model);
    void assignRegistration(QuadrupedRobot& r, const std::string& id,
                            const std::string& model);

    void renamePublicly(QuadrupedRobot& r, const std::string& newName);
    std::string report(const QuadrupedRobot& r) const;

    int changesCount() const { return changesCount_; }
    const std::string& login() const { return login_; }

    void forbiddenDemo(QuadrupedRobot& r);
};
