#include "Atelier.hpp"
#include <algorithm>

using namespace std;

// Constructeur
Atelier::Atelier(std::string nom) : nom_(nom) {}

// Destructeur : Nettoyage automatique de la mémoire
Atelier::~Atelier() {
    for (auto p : clients_) delete p;
    for (auto p : couturiers_) delete p;
    for (auto p : tissus_) delete p;
    for (auto p : commandes_) delete p;
    for (auto p : habitsTermines_) delete p;
}

// --- Gestion des Clients ---
void Atelier::ajouterClient(Client* client) {
    if (client) clients_.push_back(client);
}

Client* Atelier::trouverClient(int id) const {
    for (auto c : clients_) {
        if (c->getId() == id) return c;
    }
    return nullptr;
}

void Atelier::supprimerClient(int id) {
    auto it = std::remove_if(clients_.begin(), clients_.end(), [id](Client* c) {
        if (c->getId() == id) {
            delete c;
            return true;
        }
        return false;
    });
    clients_.erase(it, clients_.end());
}

// --- Gestion des Couturiers ---
void Atelier::ajouterCouturier(Couturier* couturier) {
    if (couturier) couturiers_.push_back(couturier);
}

Couturier* Atelier::trouverCouturier(int id) const {
    for (auto c : couturiers_) {
        // Corrigé en getId() suite à ta précision
        if (c->getId() == id) return c; 
    }
    return nullptr;
}

// --- Gestion des Tissus ---
void Atelier::ajouterTissu(Tissu* tissu) {
    if (tissu) tissus_.push_back(tissu);
}

Tissu* Atelier::trouverTissu(int id) const {
    for (auto t : tissus_) {
        if (t->getId() == id) return t;
    }
    return nullptr;
}

// --- Gestion des Commandes ---
void Atelier::ajouterCommande(Commande* commande) {
    if (commande) commandes_.push_back(commande);
}

Commande* Atelier::trouverCommande(int id) const {
    for (auto cmd : commandes_) {
        if (cmd->getId() == id) return cmd;
    }
    return nullptr;
}

// --- Gestion des Habits Terminés ---
void Atelier::ajouterHabilleTermine(HabilleTermine* habit) {
    if (habit) habitsTermines_.push_back(habit);
}

// --- Affichage ---
void Atelier::afficherTousCouturiers() const {
    cout << "--- EQUIPE DE L'ATELIER " << nom_ << " ---" << endl;
    for (auto c : couturiers_) {
        c->afficher(); // Grâce au polymorphisme, affiche Apprenti ou Senior correctement
        cout << "-----------------------" << endl;
    }
}

// --- Opérateurs ---

// Surcharge << : Bilan de l'atelier
std::ostream& operator<<(std::ostream& os, const Atelier& atelier) {
    os << "========================================" << endl;
    os << "RAPPORT GENERAL DE L'ATELIER : " << atelier.nom_ << endl;
    os << "========================================" << endl;
    os << "Clients enregistres   : " << atelier.clients_.size() << endl;
    os << "Personnel actif       : " << atelier.couturiers_.size() << endl;
    os << "Commandes en cours    : " << atelier.commandes_.size() << endl;
    os << "Production terminee   : " << atelier.habitsTermines_.size() << endl;
    os << "========================================" << endl;
    return os;
}

// Opérateur [] : atelier[id] retourne le client
Client* Atelier::operator[](int id) {
    return trouverClient(id);
}

// Opérateur () : atelier(id) retourne le couturier
Couturier* Atelier::operator()(int id) {
    return trouverCouturier(id);
}