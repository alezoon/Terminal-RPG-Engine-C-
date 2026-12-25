#pragma once
#include "Stats.hpp"

struct Player {
    Stats stats;

    bool isAlive() const;
    void takeDamage(int damage);
};