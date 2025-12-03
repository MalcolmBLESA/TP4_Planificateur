#ifndef ATTENDRE_H
#define ATTENDRE_H

#include "actionrobot.h"
#include "contexterobot.h"

class Attendre : public ActionRobot {
private:
    int duree;

public:

    Attendre(int d);
    void executer(ContexteRobot& ctx) override;
};

#endif
