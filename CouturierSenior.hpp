#pragma once 
#include <string>
#include <iostream>
#include "Couturier.hpp"
class CouturierSenior : public Couturier
{
private:
    double bonus_;
    int anneeExperience_;
public:
    CouturierSenior(int id, std::string nom, std::string prenom, std::string telephone, std::string specialite, double tarifHoraire, double bonus, int anneeExperience);
    void afficher() const override;
    double calculerSalaire(double heuresTravaillees) const override;
    double getBonus() const;
    int getAnneeExperience() const;
    void setBonus(double bonus);
    void setAnneeExperience(int anneeExperience);
    friend std::ostream& operator<<(std::ostream& os, const CouturierSenior& couturierSenior);
    friend std::istream& operator>>(std::istream& is, CouturierSenior& couturierSenior);
    ~CouturierSenior();
};
