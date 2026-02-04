#include <iostream>
#include "Personne.hpp"
#include "Couturier.hpp"
#include "CouturierSenior.hpp"
using namespace std;

CouturierSenior::CouturierSenior(int id, std::string nom, std::string prenom, std::string telephone, std::string specialite, double tarifHoraire, double bonus, int anneeExperience)
    : Couturier(id, nom, prenom, telephone, specialite, tarifHoraire) // Initialisation de la classe parente
{
    if (bonus > 0) {
        bonus_ = bonus;
    } else {
        throw std::invalid_argument("Erreur : Le bonus doit etre positif.");
    }

    if (anneeExperience > 0) {
        anneeExperience_ = anneeExperience;
    } else {
        throw std::invalid_argument("Erreur : Les annees d'experience doivent etre positives.");
    }
}

void CouturierSenior::afficher() const{

    Couturier::afficher(); // Appel de la méthode afficher() de la classe Couturier
    std::cout << "Bonus: " << bonus_ << std::endl;
    std::cout << "Annees d'Experience: " << anneeExperience_ << std::endl;  
}

double CouturierSenior::calculerSalaire(double heuresTravaillees) const {
    return (heuresTravaillees*getTarifHoraire())+bonus_;
}

double CouturierSenior::getBonus() const{
    return bonus_;
}

int CouturierSenior::getAnneeExperience() const {
    return anneeExperience_;
}

 void CouturierSenior::setBonus(double bonus){
    if(bonus>=0){
        bonus_=bonus;
    }else
    {
        throw std::invalid_argument("Erreur le bonus dois etre superieur ou egale a 0");
    }
 }

 void CouturierSenior::setAnneeExperience(int anneeExperience){
    if(anneeExperience>=0){
        anneeExperience_=anneeExperience;
    }else{
        throw invalid_argument("Erreur l'annee d'experience doit etre superieur ou egale a 0");
    }
 }

std::ostream& operator<<(std::ostream& os, const CouturierSenior& couturierSenior){
    couturierSenior.afficher();
    return os;
}
std::istream& operator>>(std::istream& is , CouturierSenior& couturiersenior){
    is>>couturiersenior.id_>>couturiersenior.nom_>>couturiersenior.prenom_>>couturiersenior.telephone_>>couturiersenior.specialite_>>couturiersenior.tarifHoraire_>>couturiersenior.bonus_>>couturiersenior.anneeExperience_;
    return is;
}
 CouturierSenior::~CouturierSenior(){};