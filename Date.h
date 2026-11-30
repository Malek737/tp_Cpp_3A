#ifndef DATE_H
#define DATE_H



class Date {
public:
    Date(int& jour, int& mois ,int& annee);
    int getJour() const;
    int getMois() const;
    int getAnnee() const;
 
    bool estValide() ;
    void afficher() ;
    void JourEstDansMois(int mois,int jour); /* a terminer aprés*/
private:
   int jour_;
   int mois_;
   int annee_;


};


#endif