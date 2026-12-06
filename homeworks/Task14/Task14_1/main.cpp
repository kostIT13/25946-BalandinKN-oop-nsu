#include "modular.h"

#include <cstddef>
#include <iostream>

void show(const std::string& name, const House& house, const Docs& docs) {
    std::cout << name << "\nHouse parts:\n";
    for (const Part& part : house.parts) {
        std::cout << "  " << part.name << ": " << part.material << '\n';
    }

    std::cout << "Documentation:\n";
    std::size_t number = 1;
    for (const Page& page : docs.pages) {
        std::cout << "  Page " << number++ << " - " << page.title << '\n'
                  << "    " << page.text << '\n';
    }
    std::cout << '\n';
}

int main() {
    ModularBuilder cabin;
    cabin.buildWalls("timber panels");
    cabin.buildFloor("pine boards");
    cabin.buildRoof("metal sheets");
    cabin.buildExtra("Porch", "larch boards", "Provides a covered entrance.");
    show("Cabin", cabin.getHouse(), cabin.getDocs());

    ModularBuilder family;
    family.buildWalls("insulated panels");
    family.buildFloor("concrete slabs");
    family.buildRoof("clay tiles");
    family.buildExtra("Garage", "steel panels", "Provides space for one car.");
    family.buildExtra("Terrace", "composite boards", "Adds an outdoor seating area.");
    show("Family house", family.getHouse(), family.getDocs());

    ModularBuilder studio;
    studio.buildWalls("wood panels");
    studio.buildFloor("laminate");
    studio.buildRoof("bitumen membrane");
    studio.buildExtra("Skylight", "tempered glass", "Lets daylight in through the roof.");
    show("Studio", studio.getHouse(), studio.getDocs());
}
