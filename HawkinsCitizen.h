#pragma once
#include "Character.h"

class HawkinsCitizen : public Character {
    protected:
    std::string weapon;
    public:
    HawkinsCitizen(std::string n, int season);

    void getInfo() override;
    void doAction() override;

    void equipWeapon(std::string newWeapon);
    void equipWeapon(std::string newWeapon, bool isUpgraded);
};