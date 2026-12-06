#include "builder.h"

void Builder::buildWalls(const std::string& material) {
    addPart("Walls", material, "Enclose the interior and support the roof.");
}

void Builder::buildFloor(const std::string& material) {
    addPart("Floor", material, "Provides a level surface inside the house.");
}

void Builder::buildRoof(const std::string& material) {
    addPart("Roof", material, "Protects the interior from rain and snow.");
}

void Builder::buildExtra(const std::string& name, const std::string& material,
                         const std::string& description) {
    addPart(name, material, description);
}
