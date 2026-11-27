#include "Livre.h"

Livre::Livre(const std::string& titre, const std::string& auteur, const std::string& langue,
    const std::string& genre, const Date& Publish_date, int ISBN, bool est_emprunte)
    : titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), Publish_date_(Publish_date),
    ISBN_(ISBN), est_emprunte_(false) {}


void Livre::emprunter(const std::string& nom_emprunteur) {
    if (est_emprunte_==false) {
        est_emprunte_ = true;
        Tab_emprunts_.push_back(nom_emprunteur);
    
    }
    else {
        std::cout << "Le livre est déjà emprunté." << std::endl;
    }
}

void Livre::retourner() {
    if (est_emprunte_) {
        est_emprunte_ = false;
        
    }
}