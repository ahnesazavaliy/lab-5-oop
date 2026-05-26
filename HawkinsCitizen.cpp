#include "HawkinsCitizen.h"
#include <iostream>

HawkinsCitizen::HawkinsCitizen(std::string n, int season) : Character(n, season) {
    weapon = "Беззбройний";
}

void HawkinsCitizen::getInfo() {
    Character::getInfo();
    std::cout << "Role: Hawkins Citizen | Weapon: " << weapon << "\n";
}

void HawkinsCitizen::doAction() {
    std::cout << "Action: " << name << "їде на велосипеді Гокінсом. Зброя: " << weapon << ".\n";
}

void HawkinsCitizen::equipWeapon(std::string newWeapon) {
    weapon = newWeapon;
    std::cout << name << " бере до рук " << weapon << ".\n";
}

void HawkinsCitizen::equipWeapon(std::string newWeapon, bool isUpgrated) {
    weapon = newWeapon;
    if(isUpgrated){
        std::cout << name << " бере модернізовану зброю: " << weapon << " (з цвяхами!).\n";
    } else {
        std::cout << name << " бере звичайну зброю: " << weapon << ".\n";
    }
}