#ifndef ALLERA_H
#define ALLERA_H
#include "ActionRobot.h"
class allera : public ActionRobot
{
private:
    double m_x;
    double m_y;
    double m_z;
public:
    allera(double x, double y, double z);

    virtual void executer(ContexteRobot& ctx) override;
    virtual void afficherNom()const override;
};

#endif
