#include "Emprunt.h"
#include <string>

Emprunt::Emprunt(const std::string& id_emprunteur, int ISBN_livre, const Date& date_emprunt)
    :id_emprunteur_(id_emprunteur), ISBN_livre_(ISBN_livre), date_emprunt_(date_emprunt) {}

std::string Emprunt::getIdEmprunteur() const {
    return id_emprunteur_;
}

int Emprunt::getISBNLivre() const {
    return ISBN_livre_;
}

Date Emprunt::getDateEmprunt() const {
    return date_emprunt_;
}
void Emprunt::afficher()  {
    std::cout << "Emprunt : lecteur " << id_emprunteur_ << ", livre " << ISBN_livre_ << ", le ";
    date_emprunt_.afficher();
    std::cout << std::endl;
}