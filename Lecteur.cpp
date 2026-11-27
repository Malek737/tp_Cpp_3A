#include "Lecteur.h"
#include <iostream>

Lecteur::Lecteur(const std::string& nom, const std::string& prenom, const std::string& id)
    : nom_(nom), prenom_(prenom), id_(id) {}

void Lecteur::ajouterLivre(int ISBN_livre) {
    livre_empruntés_.push_back(ISBN_livre);
}
std::string Lecteur::get_id() const {
    return id_;
}