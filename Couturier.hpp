#pragma once
#include <string>
#include <iostream>
#include "Personne.hpp"


class Couturier: public Personne
{
protected:
    std::string specialite_;
    double tarifHoraire_;
public:
    Couturier(int id , std::string nom, std::string prenom, std::string telephone, std::string specialite, double tarifHoraire);
    void afficher() const override;
    virtual double calculerSalaire(double heuresTravaillees) const;
    std::string getSpecialite() const;
    double getTarifHoraire() const;
    void setSpecialite(std::string specialite);
    void setTarifHoraire(double tarifHoraire);
    friend std::ostream& operator<<(std::ostream& os, const Couturier& couturier);
    friend std::istream& operator>>(std::istream& is, Couturier& couturier);
    ~Couturier();
};
