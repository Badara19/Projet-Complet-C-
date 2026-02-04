#pragma once
#include <string>
#include <vector>
#include <iostream>
#include "Client.hpp"
#include "Couturier.hpp"
#include "Tissu.hpp"
#include "Commande.hpp"
#include "HabilleTermine.hpp"

class Atelier {
private:
    std::string nom_;
    std::vector<Client*> clients_;
    std::vector<Couturier> couturiers_;
    std::vector<Tissu*> tissus_;
    std::vector<Commande*> commandes_;
    std::vector<HabilleTermine*> habitsTermines_;

public:
    Atelier(std::string nom);
    ~Atelier();

    // --- Méthodes de gestion ---
    void ajouterClient(Client* client);
    Client* trouverClient(int id) const;
    void supprimerClient(int id);

    void ajouterCouturier(Couturier* couturier);
    Couturier* trouverCouturier(int id) const;

    void ajouterTissu(Tissu* tissu);
    Tissu* trouverTissu(int id) const;

    void ajouterCommande(Commande* commande);
    Commande* trouverCommande(int id) const;

    void ajouterHabilleTermine(HabilleTermine* habit);

    // --- Affichage ---
    void afficherTousCouturiers() const;

    // --- Opérateurs ---
    
    // Opérateur << : Affiche l'atelier (Ami de la classe pour accéder aux privées)
    friend std::ostream& operator<<(std::ostream& os, const Atelier& atelier);

    // Opérateur [] : Retourne un client par son ID
    // Utilisation : atelier[101]
    Client* operator[](int id);

    // Opérateur () : Retourne un couturier par son ID
    // Utilisation : atelier(5)
    Couturier* operator()(int id);
};