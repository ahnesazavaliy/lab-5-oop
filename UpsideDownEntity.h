#pragma once
#include "Character.h"
#include <string>

class UpsideDownEntity : public Character {
protected:
    std::string body;
    std::string head;
    std::string* limbs;
    int number_of_limbs;

    void manifest();
    void vanish();
public:
    UpsideDownEntity(std::string n, int season);
    virtual ~UpsideDownEntity();
};