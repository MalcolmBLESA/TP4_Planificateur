#ifndef OUVRIRPINCE_H
#define OUVRIRPINCE_H
#include "actionrobot.h"

class ouvrirpince : public ActionRobot
{
public:
    ouvrirpince();
    void afficherNom() const override;
    void executer(ContexteRobot& ctx) override;
};

#endif // OUVRIRPINCE_H
