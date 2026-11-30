#include "Livre.h"
#include <iostream>
#include <string>

Livre::Livre(const std::string titre, const Auteur auteur, const std::string langue,
    const std::string genre, const Date Publish_date, int ISBN)
    : titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), Publish_date_(Publish_date),
    ISBN_(ISBN), est_emprunte_(false) {}

std::string Livre::getTitre() const { 
    return titre_; 
}
Auteur Livre::getAuteur() const { 
    return auteur_; 
}
std::string Livre::getLangue() const {
     return langue_; 
    }
std::string Livre::getGenre() const { return genre_; 
}
Date Livre::getPublishDate() const {
     return Publish_date_;
 }
int Livre::getISBN() const { 
    return ISBN_;
 }
bool Livre::estEmprunte()  {
     return est_emprunte_;
 }
std::vector<std::string> Livre::getEmprunteurs()  {
     return Tab_emprunts_; 
    }

void Livre::emprunter(const std::string& nom_emprunteur) {
    if (est_emprunte_ == false) {
        est_emprunte_ = true;
        Tab_emprunts_.push_back(nom_emprunteur);
    }
    else {
        std::cout << "Le livre est deja emprunte." << std::endl;
    }
}

void Livre::retourner() {
    if (est_emprunte_) {
        est_emprunte_ = false;
    }
    else {
        std::cout << "Le livre n'est pas emprunte." << std::endl;
    }
}

void Livre::afficher()  {
    std::cout << titre_ << " - ";
    auteur_.afficher();
    std::cout << " - " << langue_ << " - " << genre_ << " - publie le ";
    Publish_date_.afficher();
    std::cout << " - ISBN " << ISBN_
              << (est_emprunte_ ? " [emprunte]" : " [disponible]") << std::endl;
}