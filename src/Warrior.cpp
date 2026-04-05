//
// Created by torcik on 05.04.2026.
//
#include <iostream>
#include "include/Warrior.h"

Warrior::Warrior(std::string name, int maxHp, int damage, int armor) : Entity(name, maxHp, damage), armorValue(armor) {}

void Warrior::attack(Entity &target) {
    if (this->hp<this->maxHp*0.1) {
        target.takeDamage(this->damage*2);
    }
    else {
        target.takeDamage(this->damage);
    }
}
void Warrior::takeDamage(int damage) {
    this->hp-= damage-armorValue;
        if (this->hp<=0) {
            std::cout<<"postac"<<getName()<<"nie zyje"<<std::endl;
    }
}