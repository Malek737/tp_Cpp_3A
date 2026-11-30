#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H
#include <string>
#include<vector>

#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"

class Bibliotheque {
public:

    void ajouterLivre(const Livre& livre);
    void emprunterLivre(const std::string& id_lecteur, int ISBN_livre);
    void retournerLivre(const std::string& id_lecteur, int ISBN_livre);
    void ajouterAuteur(const std::string& nom, const std::string& prenom, int);
    std::vector<Auteur> getAuteurs() const;
     std::vector<Livre> getLivres() const;
    std::vector<Lecteur> getLecteurs() const;
    std::vector<Emprunt> getEmprunts() const;
    void afficher() ;
    void ajouterAuteur(const Auteur& auteur);
    void ajouterLivre(const Livre& livre);
    void emprunterLivre(const std::string& id_lecteur, int ISBN_livre, const Date& date_emprunt);
    void retournerLivre(const std::string& id_lecteur, int ISBN_livre);
    void afficher();
    Livre* trouverLivre(int ISBN_Livre);
    private:
    std::vector<Auteur> auteurs_;
    std::vector<Livre> livres_;
    std::vector<Lecteur> lecteurs_;
    std::vector<Emprunt> emprunts_;

};

#endif