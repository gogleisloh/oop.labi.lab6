#ifndef NPC_HPP
#define NPC_HPP

#include <string>
#include <memory>

class NPC;
class NPCVisitor;

class NPC {
protected:
    int x, y;
    std::string name;
public:
    NPC(int x, int y, const std::string& name);
    virtual ~NPC() = default;

    virtual void accept(NPCVisitor& visitor) = 0;
    virtual std::string getType() const = 0;

    int getX() const;
    int getY() const;
    const std::string& getName() const;
    bool isAlive;
};

using NPCPtr = std::shared_ptr<NPC>;

#endif