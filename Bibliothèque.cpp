#include<iostream>
#include "Bibliothèque.h"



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