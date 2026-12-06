#pragma once

#include "builder.h"
#include "docs.h"
#include "house.h"

class ModularBuilder : public Builder {
    House house;
    Docs docs;

protected:
    void addPart(const std::string& name, const std::string& material,
                 const std::string& description) override;

public:
    const House& getHouse() const;
    const Docs& getDocs() const;
};
