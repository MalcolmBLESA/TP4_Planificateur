#include "deplacer.h"
#include<iostream>
deplacer::deplacer(double dx, double dy, double dz)
    : m_dx(dx), m_dy(dy), m_dz(dz)
{
}
void deplacer::executer(ContexteRobot& ctx)
{
    ctx.deplacerVers(
        ctx.getX() + m_dx,
        ctx.getY() + m_dy,
        ctx.getZ() + m_dz
    );
   afficherNom();
}
void deplacer::afficherNom() const
{
    std::cout <<"ACTION : Deplacer ("
              << m_dx << ", " << m_dy << ", " << m_dz << ")"
              << std::endl;
}
