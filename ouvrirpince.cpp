#include "ouvrirpince.h"
#include<iostream>

ouvrirpince::ouvrirpince()
{

}

void ouvrirpince::afficherNom() const{
    std::cout<<"ACTION : Ouvrir pince"<<std::endl;
}

void ouvrirpince::executer(ContexteRobot &ctx){
         ctx.ouvrirPince();
         afficherNom();
        }
