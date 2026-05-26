#pragma once
#include "HawkinsCitizen.h"

class Telepath : public HawkinsCitizen {
    private: 
    int powerlevel;

    public:
    Telepath(std::string n, int season, int power);
    
    void getInfo() override;
    void doAction() override;
};