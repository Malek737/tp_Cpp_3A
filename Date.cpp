#include "Date.h"
#include <iostream>

using namespace std;

Date::Date(int jour, int mois, int annee): jour_(jour), mois_(mois), annee_(annee)
 {
    if (!estValide()) {
   
        cout << "Date invalide : "<< endl;
        afficher();
        cout << endl;
    }
}
 

bool Date::estValide()  {
    if (annee_ <= 0) return false;
    if (mois_ < 1 || mois_ > 12) return false;
    /*if (jour_ < 1 || jour_ > JourEstDansMois(mois_, annee_)) return false;*/
    return true;
}
void Date::afficher() {
    cout << jour_ << "/" << mois_ << "/" << annee_;
}