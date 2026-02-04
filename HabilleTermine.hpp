#pragma once 
#include <string>
#include <iostream>
#include "Commande.hpp"
#include "Couturier.hpp"
#include "Tissu.hpp"

class HabilleTermine final
{
private:
    int id_;
    Commande* commande_;
    Couturier* couturier_;
    int heuresTravail_;

public:
    HabilleTermine(int id, Commande* commande, Couturier* couturier, int heuresTravail);
    int getId() const;
    Commande* getCommande() const;
    Couturier* getCouturier() const;
    int getHeuresTravail() const;
    double calculerCoutTotal() const;
    friend std::ostream& operator<<(std::ostream& os, const HabilleTermine& ht);
    ~HabilleTermine();
};