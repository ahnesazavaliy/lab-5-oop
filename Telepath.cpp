#include "Telepath.h"
#include <iostream>

Telepath::Telepath(std::string n, int season, int power) 
    : HawkinsCitizen(n, season) {
    powerlevel = power;
}

void Telepath::getInfo() {
    HawkinsCitizen::getInfo(); 
    std::cout << "Telepathic Power Level: " << powerlevel << "\n";
}

void Telepath::doAction() {
    std::cout << "Action: " << name << " напружується, з носа йде кров... Використання телекінезу на рівні " << powerlevel << "!\n";
}