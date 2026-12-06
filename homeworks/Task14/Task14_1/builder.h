#pragma once

#include <string>

class Builder {
protected:
    virtual void addPart(const std::string& name, const std::string& material,
                         const std::string& description) = 0;

public:
    virtual ~Builder() = default;

    void buildWalls(const std::string& material);
    void buildFloor(const std::string& material);
    void buildRoof(const std::string& material);
    void buildExtra(const std::string& name, const std::string& material,
                    const std::string& description);
};
