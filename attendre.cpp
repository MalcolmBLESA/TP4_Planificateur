#include <iostream>
#include <thread>
#include <chrono>

#include "attendre.h"


Attendre::Attendre(int d) : duree(d) {
}


void Attendre::executer(ContexteRobot& ctx) {

    std::cout << "--> Action : Le robot attend " << duree << " secondes..." << std::endl;

    std::this_thread::sleep_for(std::chrono::seconds(duree));


}
