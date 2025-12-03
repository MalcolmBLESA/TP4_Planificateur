#include "fermerpince.h"
#include <iostream>
fermerpince::fermerpince()
{

}
void fermerpince::afficherNom() const
{
   std::cout << "ACTION : Fermer pince" << std::endl;
}

void fermerpince::executer(ContexteRobot &ctx){
    ctx.fermerPince();
    afficherNom();
}
