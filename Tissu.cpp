#include <iostream>
#include "Tissu.hpp"
using namespace std;

Tissu::Tissu(int id, std::string nom, std::string couleur, double prixAuMetre, double quantiteStock){
    if(id>0){
        id_=id;
    }else{
        throw invalid_argument("Erreur l'id doit etre superieur a 0");
    }

    if(nom!=""){
        nom_=nom;   
    }else{
        throw invalid_argument("Erreur le nom ne doit pas etre vide");
    }
    
    if(couleur!=""){
        couleur_=couleur;
    }else{
        throw invalid_argument("Erreur la couleur ne doit pas etre vide");
    }
    if(prixAuMetre>0){
        prixAuMetre_=prixAuMetre;
    }else{
        throw invalid_argument("Erreur le prix au mètre doit être supérieur à 0");
    }
    if(quantiteStock>=0){
        quantiteStock_=quantiteStock;
    }else{
        throw invalid_argument("Erreur la quantite en stock doit etre superieur ou egale a 0");
    }

}

int Tissu::getId() const{
    return id_;
}
std::string Tissu::getNom() const{
    return nom_;
}
std::string Tissu::getCouleur() const{
    return couleur_;
}
double Tissu::getPrixAuMetre() const{
    return prixAuMetre_;
}
double Tissu::getQuantiteStock() const{
    return quantiteStock_;
}

void Tissu::setPrixAuMetre(double prixAuMetre){
    if(prixAuMetre>0){
        prixAuMetre_=prixAuMetre;
    }else{
        throw invalid_argument("Erreur le prix au mètre doit être supérieur à 0");
    }
}
void Tissu::ajouterStock(double quantite) {
    *this += quantite; // Appelle l'opérateur += que tu as déjà codé
}

void Tissu::retirerStock(double quantite) {
    *this -= quantite; // Appelle l'opérateur -=
}
std::ostream& operator<<(std::ostream& os, const Tissu& tissu){
    os<<"Tissu ID: "<<tissu.id_<<endl;
    os<<"Nom: "<<tissu.nom_<<endl;
    os<<"Couleur: "<<tissu.couleur_<<endl;
    os<<"Prix au Metre: "<<tissu.prixAuMetre_<<endl;
    os<<"Quantite en Stock: "<<tissu.quantiteStock_<<endl;
    return os;
}

std::istream& operator>>(std::istream& is, Tissu& tissu){
    is>>tissu.id_>>tissu.nom_>>tissu.couleur_>>tissu.prixAuMetre_>>tissu.quantiteStock_;
    return is;
}

bool operator==(const Tissu& t1, const Tissu& t2){
    return t1.id_==t2.id_;
}

bool operator!=(const Tissu& t1, const Tissu& t2){
    return !(t1==t2);
}

Tissu& operator+=(Tissu& t, double quantite){
    if(quantite>0){
        t.quantiteStock_+=quantite;
    }else
    {
        throw invalid_argument("Erreur la quantite a ajouter doit etre superieur a 0");
    }
    return t;
}

Tissu& operator-=(Tissu& t, double quantite){
    if(quantite>0 && quantite<=t.quantiteStock_){
        t.quantiteStock_-=quantite;
    }else{
        throw invalid_argument("Erreur la quantite a retirer doit etre superieur a 0 et inferieur ou egale au stock disponible");
    }
    return t;
}

Tissu::~Tissu(){}