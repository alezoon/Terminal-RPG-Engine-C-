#pragma once
#include <string>
#include <cstdint>

using uint32 = std::uint32_t;

struct MonsterTemplate {
    std::string name;
    uint32 minLevel;
    uint32 maxLevel;
};

struct Monster {
    std::string name;

    uint32 level;
    uint32 maxHealth;
    uint32 health;
    uint32 damage;

    bool isAlive() const;
    void takeDamage(int amount);
    std::string info() const;

};

Monster createMonster(const MonsterTemplate& monsterTemplate);