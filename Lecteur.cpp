#include "Lecteur.h"
#include <iostream>
#include <string>
Lecteur::Lecteur(const std::string& nom, const std::string& prenom, const std::string& id)
    : nom_(nom), prenom_(prenom), id_(id) {}

void Lecteur::ajouterLivre(int ISBN_livre) {
    livres_empruntes_.push_back(ISBN_livre);
}
std::string Lecteur::get_id() const {
    return id_;
}
std::string Lecteur::getNom() const { 
    return nom_; 
}
std::string Lecteur::getPrenom() const { 
    return prenom_;
 }
std::vector<int> Lecteur::getLivresEmpruntes() const {
     return livres_empruntes_;
     }

 