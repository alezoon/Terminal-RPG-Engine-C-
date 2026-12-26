#include <iostream>
#include "entities/Player.hpp"
#include "entities/Monster.hpp"

int main(void) {

    Player player{};

    MonsterTemplate goblin {
        .name = "Goblin",
        .minLevel = 1,
        .maxLevel = 5
    };

    Monster monster = createMonster(goblin);

    while (player.isAlive()) {
        std::cout << player.info();
        std::cout << monster.info();
        player.takeDamage(3);
    }

    std::cout << "Player has died!\n";

    return 0;
}