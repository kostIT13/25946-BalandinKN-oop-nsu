#pragma once

#include <string>
#include <vector>

struct Part {
    std::string name;
    std::string material;
};

struct House {
    std::vector<Part> parts;
};
