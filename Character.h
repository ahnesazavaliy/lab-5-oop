#pragma once
#include <istream>
#include <string>

class Character {
    protected:
        std::string name;
        int debutSeason;
    public:
        Character(std::string n, int season);
        virtual ~Character() = default;

    virtual void getInfo();
    virtual void doAction();
};