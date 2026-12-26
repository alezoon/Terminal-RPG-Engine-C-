#pragma once
#include "Stats.hpp"

struct Player {
    Stats stats;

    void adjustStats();
    bool isAlive() const;
    void takeDamage(int damage);
    void heal(int x);
    std::string info() const;
};