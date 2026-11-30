#ifndef LIVRE_H
#define LIVRE_H

#include <string>
#include <vector>
#include "Date.h"
#include "Auteur.h"
#include <string>

class Livre {
public:
    Livre(const std::string titre, const Auteur auteur, const std::string langue,
          const std::string genre, const Date Publish_date, int ISBN);

    std::string getTitre() const;
    Auteur getAuteur() const;
    std::string getLangue() const;
    std::string getGenre() const;
    Date getPublishDate() const;
    int getISBN() const;
    bool estEmprunte() ;
    std::vector<std::string> getEmprunteurs() ;

    void emprunter(const std::string& nom_emprunteur);
    void retourner();
    void afficher() ;

private:
    std::string titre_;
    Auteur auteur_;
    std::string langue_;
    std::string genre_;
    Date Publish_date_;
    int ISBN_;
    bool est_emprunte_;
    std::vector<std::string> Tab_emprunts_;
};

#endif