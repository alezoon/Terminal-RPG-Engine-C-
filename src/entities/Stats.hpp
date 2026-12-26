#pragma once

#include <cstdint>
using uint32 = std::uint32_t;

struct Stats {

    uint32 level = 1;
    uint32 experience = 0;

    uint32 maxHealth = 20;
    uint32 health = 20;
    uint32 strength = 1;
    uint32 defense = 1;
};