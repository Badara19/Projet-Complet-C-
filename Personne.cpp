#include <iostream>
#include "Personne.hpp"
using namespace std;
Personne::Personne(int id, std::string nom, std::string prenom, std::string telephone){
    if(id>0){
        id_=id;
    }else{
        throw std::invalid_argument("Erreur id doit superieur a 0");
    }
    if(nom!=""){
        nom_=nom;
    }else 
    {
        throw std::invalid_argument("Erreur le nom devrait pas etre vide");
    }

    if(prenom!=""){
        prenom_=prenom;
    }else
    {
        throw std::invalid_argument("Erreur le prenom doit pas etre vide");
    }
    
    if(telephone!=""){
        telephone_=telephone;
    }else{
        throw invalid_argument("le telephone ne doit pas etre vide");
    }

}

int Personne::getId()const {
    return id_;
}
std::string Personne::getNom() const{
    return nom_;
}
std::string Personne::getPrenom() const{
    return prenom_;
}
std::string Personne::getTelephone() const {
    return telephone_;
}
void Personne::setNom(std::string nom){
    if(nom !=""){
        nom_=nom;
    }else
    {
        throw invalid_argument("Erreur le nom ne devrait pas etre vide ");
    }
    
    
}
void Personne::setPrenom(std::string prenom){
    if(prenom !=""){
        prenom_=prenom;
    }else
    {
        throw invalid_argument("Erreur le prenom ne devrait pas etre vide ");
    }
    
}
void Personne::setTelephone(std::string telephone){
    if(telephone !=""){
        telephone_=telephone;
    }else
    {
        throw invalid_argument("Erreur le telephone ne devrait pas etre vide ");
    }
    
}
void Personne::afficher() const {
    std::cout << "ID : " << id_ << " | Nom : " << nom_ << " " << prenom_ 
              << " | Tel : " << telephone_ << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Personne& personne) {
    personne.afficher(); // Appelle la version spécifique de l'objet (Apprenti, etc.)
    return os;
}

std::istream& operator>>(istream& is, Personne& personne){
    is >> personne.id_>>personne.nom_>>personne.prenom_>>personne.telephone_;
    return is;
}
bool operator==(const Personne& p1, const Personne& p2){
    return p1.id_ == p2.id_; // Retourne directement le résultat du test
}

bool operator!=(const Personne& p1, const Personne& p2){
    return !(p1 == p2); // Réutilise l'opérateur ==, c'est plus pro !
}

Personne::~Personne(){

}