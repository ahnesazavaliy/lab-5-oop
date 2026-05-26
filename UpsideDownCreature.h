#pragma once
#include "Character.h"

class UpsideDownCreature : public Character {
    protected:
    std::string weakness;

    public:
    UpsideDownCreature(std::string n, int season,  std::string weak);

    void getInfo() override;
    void doAction() override;
};