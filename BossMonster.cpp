#include "BossMonster.h"
#include <iostream>

BossMonster::BossMonster(std::string n, int season, std::string weak, int victims) 
    : UpsideDownCreature(n, season, weak) {
    victimsCount = victims;
}

void BossMonster::getInfo() {
    UpsideDownCreature::getInfo(); // Отримуємо інфо від Character та UpsideDownCreature
    std::cout << "Classification: Boss Monster | Victims count: " << victimsCount << "\n";
}

void BossMonster::doAction() {
    std::cout << "Action: " << name << " відкриває нові портали! Поглинуто жертв: " << victimsCount << ".\n";
}