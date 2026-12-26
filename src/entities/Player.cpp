#include <string>
#include <format>
#include "Player.hpp"



void Player::adjustStats() {
    stats.maxHealth = 20 + (stats.level * 5);
    stats.health = stats.maxHealth;
    stats.strength++;
    stats.defense++;
}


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


void Player::heal(int x) {
    if (x + stats.health >= stats.maxHealth) {
        stats.health = stats.maxHealth;
    } else {
        stats.health += x;
    }
}


std::string Player::info() const {

    return std::format(
        "Level: {}  |   Health: {}/{}\n",
        stats.level,
        stats.health,
        stats.maxHealth
    );
}