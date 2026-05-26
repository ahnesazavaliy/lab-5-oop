#pragma once
#include "UpsideDownCreature.h"

class BossMonster : public UpsideDownCreature {
private:
    int victimsCount;
public:
    BossMonster(std::string n, int season, std::string weak, int victims);
    
    void getInfo() override;
    void doAction() override;
};