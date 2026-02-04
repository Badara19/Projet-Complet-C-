#include <iostream>
#include <string>
#include "Couturier.hpp"
#include "Personne.hpp"
using namespace std;


Couturier::Couturier(int id, std::string nom, std::string prenom, std::string telephone,std::string specialite, double tarifHoraire):Personne(id, nom, prenom, telephone){
    if(specialite!=""){
        specialite_=specialite;
    }else{
        throw invalid_argument("Erreur la specialite ne doit pas etre vide");
    }
    if(tarifHoraire>=0){
        tarifHoraire_=tarifHoraire;
    }else{
        throw invalid_argument("Erreur le tarif horaire doit etre positif");
    }
}
void Couturier::afficher() const {
    Personne::afficher(); // Appel de la méthode afficher() de la classe Personne
    std::cout << "Specialite: " << specialite_ << std::endl;
    std::cout << "Tarif Horaire: " << tarifHoraire_ << std::endl;
}

std::string Couturier::getSpecialite() const {
    return specialite_;
}

double Couturier::getTarifHoraire() const {
    return tarifHoraire_;
}

void Couturier::setSpecialite(std::string specialite){
    if(specialite!=""){
        specialite_=specialite;
    }else{
        throw invalid_argument("Erreur la specialite ne doit pas etre vide");
    }
}

void Couturier::setTarifHoraire(double tarifHoraire){
    if(tarifHoraire>=0){
        tarifHoraire_=tarifHoraire;
    }else{
        throw invalid_argument("Erreur le tarif horaire doit etre positif");
    }
}

 double Couturier::calculerSalaire(double heuresTravaillees) const{
    return this->tarifHoraire_ * heuresTravaillees;
 }

 std::ostream& operator<<(std::ostream& os, const Couturier& couturier){
    couturier.afficher();
    return os;
 }

std::istream& operator>>(std::istream& is, Couturier& couturier){
    is>>couturier.id_>>couturier.nom_>>couturier.prenom_>>couturier.telephone_>>couturier.specialite_>>couturier.tarifHoraire_;
    return is;
}
Couturier::~Couturier(){}