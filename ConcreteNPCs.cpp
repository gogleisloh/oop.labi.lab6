#include "ConcreteNPCs.hpp"
#include <iostream>

Squirrel::Squirrel(int x, int y, const std::string& name) 
    : NPC(x, y, name) {
}

void Squirrel::accept(NPCVisitor& visitor) {
    visitor.visit(*this);
}

std::string Squirrel::getType() const {
    return "Squirrel";
}

Werewolf::Werewolf(int x, int y, const std::string& name) 
    : NPC(x, y, name) {
}

void Werewolf::accept(NPCVisitor& visitor) {
    visitor.visit(*this);
}

std::string Werewolf::getType() const {
    return "Werewolf";
}

Druid::Druid(int x, int y, const std::string& name) 
    : NPC(x, y, name) {
}

void Druid::accept(NPCVisitor& visitor) {
    visitor.visit(*this);
}

std::string Druid::getType() const {
    return "Druid";
}