#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H
#include <string>


#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"

class Bibliotheque {
public:
    void ajouterLivre(const Livre& livre);
    void emprunterLivre(const std::string& id_lecteur, int ISBN_livre);
    void retournerLivre(const std::string& id_lecteur, int ISBN_livre);
    void ajouterAuteur(const std::string& nom, const std::string& prenom, int);
private:
    Livre livres_;
   Lecteur lecteurs_;
    Emprunt emprunts_;
};

#endif