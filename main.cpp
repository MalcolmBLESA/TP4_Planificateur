#include <iostream>
#include <fstream>
#include <string>

#include "contexterobot.h"
#include "sequenceactions.h"
#include "deplacer.h"
#include "fermerpince.h"
#include "ouvrirpince.h"
#include "allera.h"
#include "attendre.h"
#include "rotation.h"




int main() {
    std::ifstream fichier("data/plan.txt");
    if (!fichier.is_open()) {
        std::cout << "ERREUR : IMPOSSIBLE D'OUVRIR LE FICHIER PLAN.TXT" << std::endl;
        return 1;
    }
    std::ofstream journal("journal.txt");
    if (!journal.is_open()) {
        std::cout << "ERREUR : IMPOSSIBLE DE CREER LE FICHIER JOURNAL.TXT" << std::endl;
        return 1;
    }

    SequenceActions plan;
    std::string commande;
    ContexteRobot ctx(0, 0, 0, true);

    std::cout << "--- Lecture du fichier ---" << std::endl;

    while (fichier >> commande) {
        bool ligneValide = true;

        if (commande == "DEPLACER") {
            double dx, dy, dz;
            if (fichier >> dx >> dy >> dz) {
                plan.ajouter(new deplacer(dx, dy, dz));
                journal << "AJOUTE: DEPLACER " << dx << " " << dy << " " << dz << std::endl;
            } else {
                ligneValide = false;
            }
        }
        else if (commande == "OUVRIR_PINCE") {
            plan.ajouter(new ouvrirpince());
            journal << "AJOUTE: OUVRIR_PINCE" << std::endl;
        }
        else if (commande == "FERMER_PINCE") {
            plan.ajouter(new fermerpince());
            journal << "AJOUTE: FERMER_PINCE" << std::endl;
        }
        else if (commande == "ALLERA") {
            double x, y, z;
            if (fichier >> x >> y >> z) {
                plan.ajouter(new allera(x, y, z));
                journal << "AJOUTE: ALLERA " << x << " " << y << " " << z << std::endl;
            } else {
                ligneValide = false;
            }
        }
        else if (commande == "ATTENDRE") {
            int temps;
            if (fichier >> temps) {
                plan.ajouter(new Attendre(temps));
                journal << "AJOUTE: ATTENDRE " << temps << std::endl;
            } else {
                ligneValide = false;
            }

        }
        else if (commande == "ROTATION") {
            float m_angle;
            if (fichier >> m_angle) {
                plan.ajouter(new Rotation(m_angle));
                journal << "AJOUTE: ROTATION " << m_angle << std::endl;
            } else {
                ligneValide = false;
            }
        }
        else {
            std::cout << "Erreur : Commande inconnue '" << commande << "'" << std::endl;
        }

        if (!ligneValide) {
            std::cout << "Erreur de format pour la commande : " << commande << ". Ligne ignoree." << std::endl;
        }
    }
    journal.close();

    std::cout << "--- Execution du plan ---" << std::endl;
    plan.executer(ctx);

    std::cout << "--- Etat final du robot ---" << std::endl;
    ctx.afficherPosition();

    plan.nettoyer();

    return 0;
}
