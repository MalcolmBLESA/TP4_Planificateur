#include "AllerA.h"
#include <iostream>
allera::allera(double x, double y, double z)
    : m_x(x), m_y(y), m_z(z)
{}
void allera::executer(ContexteRobot& ctx)
{
    ctx.deplacerVers(m_x, m_y, m_z);
    afficherNom();
}
void allera::afficherNom()const
{
    std::cout << "ACTION : Aller a ("
              << m_x << ", " << m_y << ", " << m_z << ")"
              << std::endl;
}
