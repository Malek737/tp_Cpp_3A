#ifndef AUTEUR_H
#define AUTEUR_H

#include <string>
#include "Date.h"
#include <string>

class Auteur {
public:
    Auteur(int id, const std::string& nom, const std::string& prenom, const Date& date_naissance);

    int getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
    Date getDateNaissance() const;

    void afficher() ;

private:
    int id_;
    std::string nom_;
    std::string prenom_;
    Date date_naissance_;
};

#endif