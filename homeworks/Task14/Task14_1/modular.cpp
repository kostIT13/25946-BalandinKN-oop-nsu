#include "modular.h"

void ModularBuilder::addPart(const std::string& name, const std::string& material,
                             const std::string& description) {
    docs.pages.push_back({name, "Material: " + material + ". " + description});
    try {
        house.parts.push_back({name, material});
    } catch (...) {
        docs.pages.pop_back();
        throw;
    }
}

const House& ModularBuilder::getHouse() const {
    return house;
}

const Docs& ModularBuilder::getDocs() const {
    return docs;
}
