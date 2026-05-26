#include "Demodog.h"
#include <iostream>

Demodog::Demodog(std::string n, int season) 
    : UpsideDownEntity(n, season), TailedEntity(n, season), ArmoredEntity(n, season) {
    std::cout << "DEMODOG (Diamond resolved, Demodog created!)\n\n";
    std::cout << "--> Demodog object is currently active in memory.\n\n";
}

Demodog::~Demodog() {
    std::cout << "demodog\n\n";
}

MindControl::MindControl() {
    std::cout << "MINDCONTROL\n";
}

MindControl::~MindControl() {
    std::cout << "mindcontrol\n\n";
}

VoidEntity::VoidEntity() {
    std::cout << "VOIDENTITY\n";
}

VoidEntity::~VoidEntity() {
    std::cout << "voidentity\n\n";
}

ShadowMonster::ShadowMonster(std::string n, int season)
    : UpsideDownEntity(n, season), TailedEntity(n, season), MindControl(), VoidEntity() {
    std::cout << "SHADOWMONSTER (Ultimate hybrid object initialized!)\n\n";
    std::cout << "--> ShadowMonster object is currently active in memory.\n\n";
}

ShadowMonster::~ShadowMonster() {
    std::cout << "shadowmonster\n\n";
}