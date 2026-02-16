#ifndef CONCRETENPCS_HPP
#define CONCRETENPCS_HPP

#include "NPC.hpp"
#include "NPCVisitor.hpp"

class Squirrel : public NPC {
public:
    Squirrel(int x, int y, const std::string& name);
    void accept(NPCVisitor& visitor) override;
    std::string getType() const override;
};

class Werewolf : public NPC {
public:
    Werewolf(int x, int y, const std::string& name);
    void accept(NPCVisitor& visitor) override;
    std::string getType() const override;
};

class Druid : public NPC {
public:
    Druid(int x, int y, const std::string& name);
    void accept(NPCVisitor& visitor) override;
    std::string getType() const override;
};

#endif