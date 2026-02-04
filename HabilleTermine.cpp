#include <iostream>
#include <stdexcept>
#include "HabilleTermine.hpp"
#include "Commande.hpp"
#include "Couturier.hpp"

using namespace std;

// Constructeur avec contrôles stricts
HabilleTermine::HabilleTermine(int id, Commande* commande, Couturier* couturier, int heuresTravail) {
    if (id <= 0) {
        throw invalid_argument("Erreur : l'ID doit etre supérieur à 0");
    }
    if (commande == nullptr) {
        throw invalid_argument("Erreur : la commande ne peut pas etre nulle");
    }
    if (couturier == nullptr) {
        throw invalid_argument("Erreur : le couturier ne peut pas etre nul");
    }
    if (heuresTravail <= 0) {
        throw invalid_argument("Erreur : les heures de travail doivent etre supérieures à 0");
    }

    id_ = id;
    commande_ = commande;
    couturier_ = couturier;
    heuresTravail_ = heuresTravail;
}

// Accesseurs
int HabilleTermine::getId() const { return id_; }
Commande* HabilleTermine::getCommande() const { return commande_; }
Couturier* HabilleTermine::getCouturier() const { return couturier_; }
int HabilleTermine::getHeuresTravail() const { return heuresTravail_; }

// Calcul final : Prix du tissu (commande) + Main d'oeuvre (couturier)
double HabilleTermine::calculerCoutTotal() const {
    // Grâce au polymorphisme, calculerSalaire utilisera la bonne formule 
    // (Apprenti ou Senior) automatiquement.
    return commande_->calculerPrix() + couturier_->calculerSalaire(heuresTravail_);
}

// Opérateur d'affichage
std::ostream& operator<<(std::ostream& os, const HabilleTermine& ht) {
    os << "========== RÉCAPITULATIF HABIT TERMINÉ ==========" << endl;
    os << "ID Fiche : " << ht.id_ << endl;
    os << "Détails Commande : " << endl << *(ht.commande_) << endl;
    os << "Réalisé par : " << ht.couturier_->getNom() << " " << ht.couturier_->getPrenom() << endl;
    os << "Temps passé : " << ht.heuresTravail_ << " heures" << endl;
    os << "-----------------------------------------------" << endl;
    os << "COÛT TOTAL : " << ht.calculerCoutTotal() << " €" << endl;
    os << "===============================================" << endl;
    return os;
}

HabilleTermine::~HabilleTermine() {
    // On ne détruit pas commande_ et couturier_ ici car ils 
    // appartiennent à l'Atelier ou au Client.
}