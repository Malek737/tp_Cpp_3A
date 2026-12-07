#ifndef LECTEUR_H
#define LECTEUR_H
#include <string>
#include <vector>

class Lecteur {
public:
    Lecteur(const std::string& nom, const std::string& prenom, const std::string& id);
    void ajouterLivre(int ISBN_livre);
        void retirerLivre(int ISBN_livre);   
    std::string get_id() const;
    std::string getNom() const;
    std::string getPrenom() const;
    std::vector<int> getLivresEmpruntes() const;
    void retirerLivre(int ISBN_livre);
private:
    std::string nom_;
    std::string prenom_;
    std::string id_;
    std::vector<int> livres_empruntes_;
};
#endif