#include "UpsideDownEntity.h"
#include <iostream>

UpsideDownEntity::UpsideDownEntity(std::string n, int season) 
    : Character(n, season) {
    number_of_limbs = 3;
    limbs = new std::string[number_of_limbs]{"Права кінцівка", "Ліва кінцівка", "Хвіст-щупальце"};
    std::cout << "UPSIDEDOWNENTITY\n";
}

UpsideDownEntity::~UpsideDownEntity() {
    std::cout << "upsidedownentity\n";
    std::cout << "\nОб'єкт UpsideDownEntity знищено: " << name << "\n";
    std::cout << " Очищення кінцівок:\n\n";
    for (int i = 0; i < number_of_limbs; ++i) {
        std::cout << " - " << limbs[i] << "\n\n";
    }
    delete[] limbs;
}

void UpsideDownEntity::manifest() {}
void UpsideDownEntity::vanish() {}