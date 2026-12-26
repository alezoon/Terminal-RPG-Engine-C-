#include "Monster.hpp"
#include <random>
#include <format>

Monster createMonster(const MonsterTemplate& monsterTemplate) {
    static std::mt19937 rng{std::random_device{}()};

    std::uniform_int_distribution<uint32_t> distribution(
        monsterTemplate.minLevel,
        monsterTemplate.maxLevel
    );

    Monster monster{};

    monster.name = monsterTemplate.name;
    monster.level = distribution(rng);

    monster.maxHealth = 6 + monster.level * 4;
    monster.health = monster.maxHealth;
    monster.damage = 1 + monster.level * 2;

    return monster;
}


bool Monster::isAlive() const {
    return health > 0;
}


void Monster::takeDamage(int damage) {
    if (damage >= health) {
        health = 0;
    } else {
        health -= damage;
    }
}


std::string Monster::info() const {
    return std::format(
        "Name: {}   |   Level: {}\nHealth: {}/{}   |   Damage: {}\n",
        name,
        level,
        health,
        maxHealth,
        damage
    );
}