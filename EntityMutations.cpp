#include "EntityMutations.h"
#include <iostream>

TailedEntity::TailedEntity(std::string n, int season) 
    : UpsideDownEntity(n, season) {
    std::cout << "TAILEDENTITY\n";
}

TailedEntity::~TailedEntity() {
    std::cout << "tailedentity\n";
}

ArmoredEntity::ArmoredEntity(std::string n, int season) 
    : UpsideDownEntity(n, season) {
    std::cout << "ARMOREDENTITY\n";
}

ArmoredEntity::~ArmoredEntity() {
    std::cout << "armoredentity\n";
}