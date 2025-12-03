#ifndef DEPLACER_H
#define DEPLACER_H
#include "actionrobot.h"

class deplacer : public ActionRobot
{
private:
    double m_dx;
    double m_dy;
    double m_dz;

public:
    deplacer(double dx, double dy, double dz);

    virtual void executer(ContexteRobot& ctx) override;


    virtual void afficherNom()const override;


};

#endif // DEPLACER_H
