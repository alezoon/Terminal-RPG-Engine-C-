#include "Player.hpp"


bool Player::isAlive() const {
    return stats.health > 0;
}

void Player::takeDamage(int damage) {
    if (damage >= stats.health) {
        stats.health = 0;
    } else {
        stats.health -= damage;
    }

}