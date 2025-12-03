#ifndef FERMERPINCE_H
#define FERMERPINCE_H
#include "actionrobot.h"

class fermerpince : public ActionRobot
{
public:
    fermerpince();
    virtual void executer(ContexteRobot& ctx) override;

    virtual void afficherNom()const override;
};

#endif
