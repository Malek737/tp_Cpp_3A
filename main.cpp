
#include <iostream>
#include "Date.h"
#include "Auteur.h"
#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"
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


void afficherLivres(const vector<Livre>& livres) {
    for (size_t i = 0; i < livres.size(); i++) {
        livres[i].afficher();
    }
}

void testBibliotheque() {
    cout << "\n=== Question 6 : creation de la bibliotheque ===" << endl;
    Bibliotheque biblio;

    // 6.a : 5 auteurs
    Auteur adams(1, "Adams", "Douglas", Date(11, 3, 1952));
    Auteur hugo(2, "Hugo", "Victor", Date(26, 2, 1802));
    Auteur camus(3, "Camus", "Albert", Date(7, 11, 1913));
    Auteur orwell(4, "Orwell", "George", Date(25, 6, 1903));
    Auteur herbert(5, "Herbert", "Frank", Date(8, 10, 1920));
    biblio.ajouterAuteur(adams);
    biblio.ajouterAuteur(hugo);
    biblio.ajouterAuteur(camus);
    biblio.ajouterAuteur(orwell);
    biblio.ajouterAuteur(herbert);

    // 6.a : 10 livres
    biblio.ajouterLivre(Livre("The Hitchhiker's Guide to the Galaxy", adams, "Anglais", "Science Fiction", Date(12, 10, 1979), 100001));
    biblio.ajouterLivre(Livre("The Restaurant at the End of the Universe", adams, "Anglais", "Science Fiction", Date(1, 1, 1980), 100002));
    biblio.ajouterLivre(Livre("Les Miserables", hugo, "Francais", "Roman", Date(3, 4, 1862), 100003));
    biblio.ajouterLivre(Livre("Notre-Dame de Paris", hugo, "Francais", "Roman", Date(16, 3, 1831), 100004));
    biblio.ajouterLivre(Livre("L'Etranger", camus, "Francais", "Roman", Date(19, 5, 1942), 100005));
    biblio.ajouterLivre(Livre("La Peste", camus, "Francais", "Roman", Date(10, 6, 1947), 100006));
    biblio.ajouterLivre(Livre("1984", orwell, "Anglais", "Dystopie", Date(8, 6, 1949), 100007));
    biblio.ajouterLivre(Livre("La Ferme des animaux", orwell, "Anglais", "Fable", Date(17, 8, 1945), 100008));
    biblio.ajouterLivre(Livre("Dune", herbert, "Anglais", "Science Fiction", Date(1, 8, 1965), 100009));
    biblio.ajouterLivre(Livre("Le Messie de Dune", herbert, "Anglais", "Science Fiction", Date(1, 7, 1969), 100010));
    biblio.ajouterLivre(Livre("Doublon de Dune", herbert, "Anglais", "Science Fiction", Date(1, 1, 2000), 100009)); // erreur attendue (meme ISBN)

    // 6.a : 3 lecteurs
    biblio.ajouterLecteur(Lecteur("Ginhac", "Dominique", "dginhac"));
    biblio.ajouterLecteur(Lecteur("Dupont", "Marie", "mdupont"));
    biblio.ajouterLecteur(Lecteur("Martin", "Paul", "pmartin"));

    // 6.b / 6.c : verification avec les operateurs <<
    cout << "\n--- Auteurs ---" << endl;
    vector<Auteur> auteurs = biblio.getAuteurs();
    for (size_t i = 0; i < auteurs.size(); i++) {
        cout << auteurs[i] << endl;
    }

    cout << "\n--- Livres ---" << endl;
    vector<Livre> livres = biblio.getLivres();
    for (size_t i = 0; i < livres.size(); i++) {
        cout << livres[i] << endl;
    }

    cout << "--- Lecteurs ---" << endl;
    vector<Lecteur> lecteurs = biblio.getLecteurs();
    for (size_t i = 0; i < lecteurs.size(); i++) {
        cout << lecteurs[i] << endl;
    }

    // 6.d : emprunts (certains doivent echouer)
    cout << "\n--- Emprunts ---" << endl;
    biblio.emprunterLivre("dginhac", 100001, Date(1, 12, 2026));
    biblio.emprunterLivre("dginhac", 100005, Date(1, 12, 2026));
    biblio.emprunterLivre("dginhac", 100003, Date(2, 12, 2026));
    biblio.emprunterLivre("mdupont", 100007, Date(2, 12, 2026));
    biblio.emprunterLivre("pmartin", 100009, Date(3, 12, 2026));
    biblio.emprunterLivre("pmartin", 100010, Date(3, 12, 2026));
    cout << "Tests d'erreurs (attendues) :" << endl;
    biblio.emprunterLivre("dginhac", 100001, Date(4, 12, 2026));  // meme lecteur, deja emprunte
    biblio.emprunterLivre("mdupont", 100001, Date(4, 12, 2026));  // autre lecteur, deja emprunte
    biblio.emprunterLivre("mdupont", 999, Date(4, 12, 2026));     // livre inconnu
    biblio.emprunterLivre("inconnu", 100002, Date(4, 12, 2026));  // lecteur inconnu

    cout << endl;
    biblio.afficher();

    // 7.a : livres d'un auteur
    cout << "\n=== Question 7 : gestion de la bibliotheque ===" << endl;
    cout << "\n--- 7.a Livres de Hugo (id 2) ---" << endl;
    afficherLivres(biblio.livresDeAuteur(2));

    // 7.b : livres empruntes + pourcentage
    cout << "\n--- 7.b Livres empruntes ---" << endl;
    afficherLivres(biblio.livresEmpruntes());
    cout << "Pourcentage de livres empruntes : " << biblio.pourcentageEmpruntes() << " %" << endl;

    // 7.c : livres empruntes par un lecteur
    cout << "\n--- 7.c Livres empruntes par dginhac ---" << endl;
    afficherLivres(biblio.livresEmpruntesParLecteur("dginhac"));

    // 7.d : classement des lecteurs
    cout << "\n--- 7.d Classement des lecteurs ---" << endl;
    vector<Lecteur> classement = biblio.classementLecteurs();
    for (size_t i = 0; i < classement.size(); i++) {
        cout << i + 1 << ". " << classement[i].getPrenom() << " " << classement[i].getNom()
             << " : " << classement[i].getLivresEmpruntes().size() << " livre(s)" << endl;
    }

    // retour d'un livre
    cout << "\n--- Retour d'un livre ---" << endl;
    biblio.retournerLivre("dginhac", 100001);
    biblio.retournerLivre("dginhac", 100001);  // erreur attendue
    cout << "Pourcentage de livres empruntes : " << biblio.pourcentageEmpruntes() << " %" << endl;
}
int main() {
    testDate();
    testAuteurLivre();
    testLecteur();
    testEmprunt();
    testBibliotheque();
    return 0;
}