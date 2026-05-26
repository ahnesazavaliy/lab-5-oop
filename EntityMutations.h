#pragma once
#include "UpsideDownEntity.h"

class TailedEntity : virtual public UpsideDownEntity {
protected:
    std::string tail;
public:
    TailedEntity(std::string n, int season);
    ~TailedEntity();
};

class ArmoredEntity : virtual public UpsideDownEntity {
protected:
    std::string armor;
public:
    ArmoredEntity(std::string n, int season);
    ~ArmoredEntity();
};