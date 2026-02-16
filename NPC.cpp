#include "NPC.hpp"

NPC::NPC(int x, int y, const std::string& name) 
    : x(x), y(y), name(name), isAlive(true) {
}

int NPC::getX() const {
    return x;
}

int NPC::getY() const {
    return y;
}

const std::string& NPC::getName() const {
    return name;
}