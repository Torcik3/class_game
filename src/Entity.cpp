#include "include/Entity.h"
#include <iostream>
int Entity::entityCount=0;

Entity::~Entity() {entityCount--; }

Entity::Entity(std::string name,int maxHp,int damage):name(name), hp(maxHp), maxHp(maxHp), damage(damage) {entityCount++;};

void Entity::takeDamage(int damage) {
this->hp-= damage;
    if (this->hp<=0) {
        std::cout<<"postac"<<getName()<<"nie zyje"<<std::endl;
    }
}

void Entity::attack(Entity &target) {
    target.takeDamage(this->damage);
}

std::string Entity::getName() {
    return this->name;
}

bool Entity::isAlive() const {
    if (this->hp<=0) {
        return false;
    }
    return true;
}

int Entity::getHp() const {
    return this->hp;
}
