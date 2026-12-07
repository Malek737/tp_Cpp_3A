#include<iostream>
#include "Bibliothèque.h"

#include <algorithm>   

   std::vector<Auteur> Bibliotheque::getAuteurs() const {
    return auteurs_ ;}
   
     std::vector<Livre> Bibliotheque:: getLivres() const{
        return livres_;
     }
    std::vector<Lecteur> Bibliotheque::getLecteurs() const{
         return lecteurs_;
    }
    std::vector<Emprunt> Bibliotheque::getEmprunts() const{
return  emprunts_;
    }
Livre* Bibliotheque::trouverLivre(int ISBN_livre) {
    for (size_t i = 0; i < livres_.size(); i++) {
        if (livres_[i].getISBN() == ISBN_livre) {
            return &livres_[i];
        }
    }
    return nullptr;}


void Bibliotheque::ajouterLivre(const Livre& livre) {
    if (trouverLivre(livre.getISBN()) != nullptr) {
        std::cout << "Erreur : ce livre existe deja (meme ISBN)." << std::endl;
        return;
    }
    livres_.push_back(livre);
}
void Bibliotheque::afficher()  {
    std::cout << "--- Livres ---" << std::endl;
    for (size_t i = 0; i < livres_.size(); i++) {
        livres_[i].afficher();
    }
  
    std::cout << "--- Emprunts en cours ---" << std::endl;
    for (size_t i = 0; i < emprunts_.size(); i++) {
        emprunts_[i].afficher();
    }
}


void Bibliotheque::ajouterAuteur(const Auteur& auteur) {
    for (size_t i = 0; i < auteurs_.size(); i++) {
        if (auteurs_[i].getId() == auteur.getId()) {
            std::cout << "Erreur : cet auteur existe deja (meme id)." << std::endl;
            return;
        }
    }
    auteurs_.push_back(auteur);
}

void Bibliotheque::ajouterLecteur(const Lecteur& lecteur) {
    if (trouverLecteur(lecteur.get_id()) != nullptr) {
        std::cout << "Erreur : ce lecteur existe deja (meme id)." << std::endl;
        return;
    }
    lecteurs_.push_back(lecteur);
}

Lecteur* Bibliotheque::trouverLecteur(const std::string& id_lecteur) {
    for (size_t i = 0; i < lecteurs_.size(); i++) {
        if (lecteurs_[i].get_id() == id_lecteur) {
            return &lecteurs_[i];
        }
    }
    return nullptr;
}

// 6.d : un livre ne peut etre emprunte qu'une fois a la fois
void Bibliotheque::emprunterLivre(const std::string& id_lecteur, int ISBN_livre, const Date& date_emprunt) {
    Lecteur* lecteur = trouverLecteur(id_lecteur);
    if (lecteur == nullptr) {
        std::cout << "Erreur : lecteur inconnu (" << id_lecteur << ")." << std::endl;
        return;
    }
    Livre* livre = trouverLivre(ISBN_livre);
    if (livre == nullptr) {
        std::cout << "Erreur : livre inconnu (ISBN " << ISBN_livre << ")." << std::endl;
        return;
    }
    if (livre->estEmprunte()) {
        std::cout << "Erreur : le livre " << ISBN_livre << " est deja emprunte par "
                  << livre->getEmprunteurActuel() << "." << std::endl;
        return;
    }
    livre->emprunter(id_lecteur);
    lecteur->ajouterLivre(ISBN_livre);
    emprunts_.push_back(Emprunt(id_lecteur, ISBN_livre, date_emprunt));
}

void Bibliotheque::retournerLivre(const std::string& id_lecteur, int ISBN_livre) {
    Lecteur* lecteur = trouverLecteur(id_lecteur);
    Livre* livre = trouverLivre(ISBN_livre);
    if (lecteur == nullptr || livre == nullptr) {
        std::cout << "Erreur : lecteur ou livre inconnu." << std::endl;
        return;
    }
    if (!livre->estEmprunte() || livre->getEmprunteurActuel() != id_lecteur) {
        std::cout << "Erreur : ce lecteur n'a pas emprunte ce livre." << std::endl;
        return;
    }
    livre->retourner();
    lecteur->retirerLivre(ISBN_livre);
    for (size_t i = 0; i < emprunts_.size(); i++) {
        if (emprunts_[i].getISBNLivre() == ISBN_livre && emprunts_[i].getIdEmprunteur() == id_lecteur) {
            emprunts_.erase(emprunts_.begin() + i);
            break;
        }
    }
}

// tous les livres d'un auteur
std::vector<Livre> Bibliotheque::livresDeAuteur(int id_auteur) const {
    std::vector<Livre> resultat;
    for (size_t i = 0; i < livres_.size(); i++) {
        if (livres_[i].getAuteur().getId() == id_auteur) {
            resultat.push_back(livres_[i]);
        }
    }
    return resultat;
}

// livres empruntes + pourcentage
std::vector<Livre> Bibliotheque::livresEmpruntes() const {
    std::vector<Livre> resultat;
    for (size_t i = 0; i < livres_.size(); i++) {
        if (livres_[i].estEmprunte()) {
            resultat.push_back(livres_[i]);
        }
    }
    return resultat;
}

double Bibliotheque::pourcentageEmpruntes() const {
    if (livres_.empty()) return 0.0;
    return 100.0 * livresEmpruntes().size() / livres_.size();
}

//  livres empruntes par un lecteur
std::vector<Livre> Bibliotheque::livresEmpruntesParLecteur(const std::string& id_lecteur) const {
    std::vector<Livre> resultat;
    for (size_t i = 0; i < livres_.size(); i++) {
        if (livres_[i].estEmprunte() && livres_[i].getEmprunteurActuel() == id_lecteur) {
            resultat.push_back(livres_[i]);
        }
    }
    return resultat;
}

// : classement des lecteurs (le plus de livres empruntes en premier)
static bool plusDeLivres(const Lecteur& a, const Lecteur& b) {
    return a.getLivresEmpruntes().size() > b.getLivresEmpruntes().size();
}

std::vector<Lecteur> Bibliotheque::classementLecteurs() const {
    std::vector<Lecteur> classement = lecteurs_;
    std::sort(classement.begin(), classement.end(), plusDeLivres);
    return classement;
}