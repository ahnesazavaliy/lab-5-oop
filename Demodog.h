#pragma once
#include "EntityMutations.h"

class Demodog : public TailedEntity, public ArmoredEntity {
public:
    Demodog(std::string n, int season);
    ~Demodog();
};

class MindControl {
public:
    MindControl();
    ~MindControl();
};

class VoidEntity {
public:
    VoidEntity();
    ~VoidEntity();
};

class ShadowMonster : public TailedEntity, public MindControl, public VoidEntity {
public:
    ShadowMonster(std::string n, int season);
    ~ShadowMonster();
};