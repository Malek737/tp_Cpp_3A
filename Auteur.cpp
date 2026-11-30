#include "Auteur.h"
#include <iostream>
#include <string>

Auteur::Auteur(int id, const std::string& nom, const std::string& prenom, const Date& date_naissance)
    : id_(id), nom_(nom), prenom_(prenom), date_naissance_(date_naissance) {}

int Auteur::getId() const { return id_; }
std::string Auteur::getNom() const { return nom_; }
std::string Auteur::getPrenom() const { return prenom_; }
Date Auteur::getDateNaissance() const { return date_naissance_; }

void Auteur::afficher()  {
    std::cout << prenom_ << " " << nom_ << " (id " << id_ << ", ne le ";
    date_naissance_.afficher();
    std::cout << ")";
}