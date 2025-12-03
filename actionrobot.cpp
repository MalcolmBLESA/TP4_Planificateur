#include "actionrobot.h"
#include <iostream>

void ActionRobot::executer(ContexteRobot &ctx)
{
    std::cout << &ctx<<std::endl;
}

void ActionRobot::afficherNom() const
{
    std::cout << "ActionRobot generique" << std::endl;
}
