#include "Date.h"
using namespace std;

Date::Date(int& j, int& m, int& a){
    if(!(0<=j && j<=31) || (j>29 && m==2)){
        cout  <<"jour  invalide" << endl;

    } 
    if(!(0<=m && m<=12)){
        cout <<"mois  invalide" << endl;

    }
    jour=j;
    mois=m;
    année=a;

}