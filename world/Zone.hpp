#pragma once

#include <string>
#include <vector>
#include "entities/Monster.hpp"

struct Zone {
    std::string name;
    std::vector<MonsterTemplate> monsters;
};