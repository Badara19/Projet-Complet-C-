#pragma once
#include "Couturier.hpp"
#include <string>
#include <iostream>

class Apprenti:public Couturier
{
private:
    Couturier* mentor_;
public:
    Apprenti(int id, std::string nom, std::string prenom, std::string telephone, std::string specialite, double tarifHoraire, Couturier* mentor);
    void afficher() const override;
    double calculerSalaire(double heuresTravaillees) const override;
    Couturier* getmentor() const;
    void setmentor(Couturier* mentor);
    friend std::ostream& operator<<(std::ostream& os, const Apprenti& apprenti);
    friend std::istream& operator>>(std::istream& is, Apprenti& apprenti);
    ~Apprenti();
};
