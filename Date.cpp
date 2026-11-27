#include "Date.h"


Date::Date(int& j, int& m, int& a){
    if(!(0<=j<=31) || (j>29 && m==2){
        std::cout  <<"jour  invalide" << endl;

    } 
    if(!(0<=j<=12)){
        std::cout  <<"mois  invalide" << endl;

    }
    jour=j;
    mois=m;
    année=a;

}