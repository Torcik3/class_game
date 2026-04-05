//
// Created by torcik on 05.04.2026.
//

#ifndef CLASS_GAME_WARRIOR_H
#define CLASS_GAME_WARRIOR_H
#include "Entity.h"


class Warrior : public Entity {
    int armorValue;
public:
    Warrior(std::string name,int maxHp,int damage, int armor);
    void takeDamage(int damage) override;
    void attack(Entity &target) override;
};


#endif //CLASS_GAME_WARRIOR_H