#include <iostream>
#include <memory>
#include <vector>

#include "src/include/Entity.h"
#include "src/include/Warrior.h"

int main() {

std::vector<std::unique_ptr<Entity>> heroes;
    heroes.push_back(std::make_unique<Entity>("sigma",10,2));
    heroes.push_back(std::make_unique<Warrior>("sigma2",15,2,1));
    heroes[1]->attack(*heroes[0]);
    std::cout<<heroes[0]->getHp()<<std::endl;
    heroes[0]->attack(*heroes[1]);
    std::cout<<heroes[1]->getHp()<<std::endl;

    Entity* ptr=heroes[0].get();

    std::cout<<ptr->isAlive()<<std::endl;
    ptr=nullptr;
    return 0;
}
