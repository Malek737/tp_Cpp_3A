#ifndef EMPRUNT_H
#define EMPRUNT_H

#include <string>
#include "Date.h"

class Emprunt {
public:
   Emprunt(const std::string& id_emprunteur, int ISBN_livre,const Date& date_emprunt);
   std::string getIdEmprunteur() const;
   int getISBNLivre() const;
   Date getDateEmprunt() const;
   void afficher();
private:
   std::string id_emprunteur_;
   int ISBN_livre_;
   Date date_emprunt_;
};


#endif