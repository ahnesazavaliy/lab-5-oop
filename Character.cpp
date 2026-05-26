#include "Character.h"
#include <iostream>

Character::Character(std::string n, int season){
    name = n;
    debutSeason = season;
}

void Character::getInfo() {
    std::cout << "Name: " << name << " | Debut: Season " << debutSeason << "\n";
}

void Character::doAction() {
    std::cout << "Action: " << name << " просто існує у світі Stranger Things.\n";
}