#pragma once
#include <string>
#include <iostream>

class Tissu
{
private:
    int id_;
    std::string nom_;
    std::string couleur_;
    double prixAuMetre_; 
    double quantiteStock_;
public:
    Tissu(int id, std::string nom, std::string couleur, double prixAuMetre, double quantiteStock);
    int getId() const;
    std::string getNom() const;
    std::string getCouleur() const;
    double getPrixAuMetre() const;
    double getQuantiteStock() const;
    void setPrixAuMetre(double prixAuMetre);
    void ajouterStock(double quantite);
    void retirerStock(double quantite);
    friend std::ostream& operator<<(std::ostream& os, const Tissu& tissu);
    friend std::istream& operator>>(std::istream& is, Tissu& tissu);
    friend bool operator==(const Tissu& t1, const Tissu& t2);
    friend bool operator!=(const Tissu& t1, const Tissu& t2);
    friend Tissu& operator+=(Tissu& t, double quantite);
    friend Tissu& operator-=(Tissu& t, double quantite);    
    ~Tissu();
};
