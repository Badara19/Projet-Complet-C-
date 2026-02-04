#include <iostream>
#include <string>
#include "Personne.hpp"
#include"Client.hpp"
#include "Couturier.hpp"
#include "Client.hpp"

using namespace std;
Client::Client() : Personne(0, "", "", "") {
    // Initialise les attributs spécifiques de Client ici si nécessaire
    adresse_ = "";
}
Client::Client(int id, std::string nom ,std::string prenom,std::string telephone,std::string adresse,int nombreCommandes):Personne(id,nom,prenom,telephone), nombreCommandes_(nombreCommandes){
    if(adresse!=""){
        adresse_=adresse;
    }else{
        throw invalid_argument("Erreur l'adresse ne doit pas etre vide");
    }
 
};
void Client::afficher() const {
    Personne::afficher(); // Appel de la méthode afficher() de la classe Personne
    std::cout << "Adresse: " << adresse_ << std::endl;
    std::cout << "Nombre de Commandes: " << nombreCommandes_ << std::endl;
}   

std::string Client:: getadresse() const{
    return adresse_;
}
int Client::nombreCommandes() const{
    return nombreCommandes_;
}

void Client::setadresse(std::string adresse){
    if(adresse!=""){
        adresse_=adresse;
    }else{
        throw invalid_argument("Erreur l'adresse ne doit pas etre vide");
    }
}
void Client::incrementerNombreCommandes(int nombreCommandes){
    nombreCommandes_+=nombreCommandes;
}

std::ostream& operator<<(std::ostream& os, const Client& client){
    client.afficher();
    return os;
}
std::istream& operator>>(std::istream& is, Client& client){
    is>>client.id_>>client.nom_>>client.prenom_>>client.telephone_>>client.adresse_>>client.nombreCommandes_;
    return is;
}

Client::~Client(){}