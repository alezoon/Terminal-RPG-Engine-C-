#include <iostream>
#include "entities/Player.hpp"

int main(void) {

    Player player{};

    while (player.isAlive()) {
        std::cout << "Health: " << player.stats.health << '\n';

        player.takeDamage(3);
    }

    std::cout << "Player has died!\n";

    return 0;
}