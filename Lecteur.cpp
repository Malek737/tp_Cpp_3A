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

void Lecteur::retirerLivre(int ISBN_livre) {
    for (size_t i = 0; i < livres_empruntes_.size(); i++) {
        if (livres_empruntes_[i] == ISBN_livre) {
            livres_empruntes_.erase(livres_empruntes_.begin() + i);
            return;
        }
    }
}

std::ostream& operator<<(std::ostream& os, const Lecteur& l) {
    os << "Lecteur " << l.getPrenom() << " " << l.getNom()
       << " (id " << l.get_id() << ")" << std::endl;
    os << "Livres empruntes (ISBN) :";
    std::vector<int> livres = l.getLivresEmpruntes();
    for (size_t i = 0; i < livres.size(); i++) {
        os << " " << livres[i];
    }
    os << std::endl;
    return os;
}