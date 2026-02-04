# include <iostream>
#include "Personne.hpp"
#include "Client.hpp"
#include "Commande.hpp"


using namespace std;

Commande::Commande(int id, Client* client, Tissu* tissu, double metreNecessaires, std::string description, bool terminee) {
    if (id <= 0) {
        throw invalid_argument("Erreur : l'ID doit etre supérieur à 0");
    }
    if (client == nullptr) {
        throw invalid_argument("Erreur : le client ne peut pas etre nul");
    }
    if (tissu == nullptr) {
        throw invalid_argument("Erreur : le tissu ne peut pas etre nul");
    }
    if (metreNecessaires <= 0) {
        throw invalid_argument("Erreur : les metres necessaires doivent etre supérieurs à 0");
    }
    if (description == "") {
        throw invalid_argument("Erreur : la description ne doit pas etre vide");
    }

    id_ = id;
    client_ = client;
    tissu_ = tissu;
    metreNecessaires_ = metreNecessaires;
    description_ = description;
    terminee_ = terminee;
}
int Commande::getId() const {
    return id_;
}
Client* Commande::getClient() const {
    return client_;
}
Tissu* Commande::getTissu() const {
    return tissu_;
}
double Commande::getMetreNecessaires() const {
    return metreNecessaires_;
}
std::string Commande::getDescription() const {
    return description_;
}
bool Commande::getTerminee() const {
    return terminee_;
}

void Commande::setTerminee(bool terminee) {
    terminee_ = terminee;
}

double Commande::calculerPrix() const {
    return metreNecessaires_ * tissu_->getPrixAuMetre();
}

std::ostream& operator<<(std::ostream& os, const Commande& commande){
    os << "========== DÉTAILS COMMANDE ==========" << endl;
    os << "ID Commande : " << commande.getId() << endl;
    os << "Client : " << commande.client_->getNom() << " " << commande.client_->getPrenom() << " (ID: " << commande.client_->getId() << ")" << endl;
    os << "Tissu : " << commande.tissu_->getNom() << " (" << commande.tissu_->getCouleur() << "), Prix au mètre : " << commande.tissu_->getPrixAuMetre() << " €, Quantité en stock : " << commande.tissu_->getQuantiteStock() << " mètres" << endl;
    os << "Mètres nécessaires : " << commande.metreNecessaires_ << endl;
    os << "Description : " << commande.description_ << endl;
    os << "Statut : " << (commande.terminee_ ? "Terminée" : "En cours") << endl;
    os << "Prix total : " << commande.calculerPrix() << " €" << endl;
    os << "=====================================" << endl;
    return os;
}

std::istream& operator>>(std::istream& is, Commande& commande){
    int clientId, tissuId;
    is >> commande.id_ >> clientId >> tissuId >> commande.metreNecessaires_ >> commande.description_ >> commande.terminee_;
    return is;
}
bool operator==(const Commande& c1, const Commande& c2){
    return c1.getId() == c2.getId();
}
Commande::~Commande(){}
