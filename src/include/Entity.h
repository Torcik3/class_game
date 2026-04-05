#pragma once

#include <string>

class Entity {
protected:
    std::string name;
    int hp;
    int maxHp;
    int damage;
    static int entityCount;
public:
    Entity(std::string name,int maxHp,int damage);
    virtual ~Entity();
    virtual void takeDamage(int damage);
    virtual void attack(Entity &target);
    std::string getName();
    bool isAlive() const;
    int getHp() const;
};

