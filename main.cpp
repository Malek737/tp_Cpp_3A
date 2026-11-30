
#include <iostream>
#include "Date.h"
#include "Auteur.h"
#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"
using namespace std;
#include<string>
void testDate() {
    cout << "=== Test Date ===" << endl;
    Date d1(4, 5, 2021);
    d1.afficher();
    cout << (d1.estValide() ? " -> valide" : " -> invalide") << endl;


    Date d3(29 , 2, 2023);   // invalide
    Date d4( 15 , 13, 2020);  // invalide
    Date d5(31, 4, 2020);   // invalide
}

void testAuteurLivre() {
    cout << "\n=== Test Auteur et Livre ===" << endl;
    Auteur adams(1, "Adams", "Douglas", Date(11, 3, 1952));
    adams.afficher();
    cout << endl;

    Livre livre("The Hitchhiker's Guide to the Galaxy", adams, "Anglais",
                "Science Fiction", Date(4, 5, 2021), 593359445);
    livre.afficher();

    livre.emprunter("dginhac");
    livre.afficher();
    livre.emprunter("autre");   // doit afficher une erreur
    livre.retourner();
    livre.retourner();          // doit afficher une erreur
    livre.emprunter("autre");
    livre.retourner();

    cout << "Anciens emprunteurs : ";
    vector<string> emp = livre.getEmprunteurs();
    for (size_t i = 0; i < emp.size(); i++) {
        cout << emp[i] << " ";
    }
    cout << endl;
}

void testLecteur() {
    cout << "\n=== Test Lecteur ===" << endl;
    Lecteur lecteur("Ginhac", "Dominique", "dginhac");

    lecteur.ajouterLivre(593359445);
    lecteur.ajouterLivre(123456);

}


void testEmprunt() {
    cout << "\n=== Test Emprunt ===" << endl;
    Emprunt emprunt("dginhac", 593359445, Date(1, 12, 2026));

    cout << "Lecteur : " << emprunt.getIdEmprunteur() << endl;
    cout << "ISBN : " << emprunt.getISBNLivre() << endl;
}

int main() {
    testDate();
    testAuteurLivre();
    testLecteur();
    testEmprunt();
    return 0;
}