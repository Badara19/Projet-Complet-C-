#pragma once 
#include <string>
#include <iostream>


class Personne
{
protected:
    int id_; 
    std:: string nom_;
    std:: string prenom_;
    std:: string telephone_;
    
public:
    Personne(int id , std::string nom, std::string prenom, std::string telephone);
    virtual void afficher() const = 0; // Méthode virtuelle pure
    int getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
    std::string getTelephone() const;
    void setNom(std::string nom);
    void setPrenom(std::string prenom);
    void setTelephone(std::string telephone);
    friend std::ostream& operator<<(std::ostream& os, const Personne& personne);
    friend std::istream& operator>>(std::istream& is, Personne& personne);
    friend bool operator==(const Personne& p1, const Personne& p2);
    friend bool operator!=(const Personne& p1, const Personne& p2);
    virtual~Personne();
};
