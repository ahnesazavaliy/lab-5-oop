#include "UpsideDownCreature.h"
#include <iostream>

UpsideDownCreature::UpsideDownCreature(std::string n, int season, std:: string weak)
: Character(n, season) {
    weakness = weak;
}

void UpsideDownCreature::getInfo(){
    Character::getInfo();
    std::cout << "Role: Upside Down Creature | Weakness: " << weakness << "\n";
}

void UpsideDownCreature::doAction() {
    std::cout << "Acttion: " << name << " нишпорить у Вивороті. Слабкість: " << weakness << ".\n";
}

