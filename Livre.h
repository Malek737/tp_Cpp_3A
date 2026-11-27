#ifndef LIVRE_H
#define LIVRE_H
#include "Date.h"
#include <string>
#include <vector>
class Livre {
public:
   Livre(const std::string& titre, const std::string& auteur, const std::string& langue, 
    const std::string& genre, const Date& Publish_date, int ISBN, bool est_emprunte);
int getISBN() const;
void emprunter(const std::string& nom_emprunteur);
void retourner();
private:
   std::string titre_;
   std::string auteur_;
   std::string langue_;
   std::string genre_;
   Date Publish_date_;
   int ISBN_; 
   bool est_emprunte_;
   std::vector<std::string> Tab_emprunts_;
};


#endif