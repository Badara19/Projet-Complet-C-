#pragma once 
#include <string>
#include <iostream>
#include "Client.hpp"
#include "Tissu.hpp"

class Commande
{
private:
    int id_;
    Client* client_;
    Tissu* tissu_;
    double metreNecessaires_;
    std::string description_;
    bool terminee_;
public:
    Commande(int id, Client* client, Tissu* tissu, double metreNecessaires, std::string description, bool terminee=false);
    int getId()const ;
    Client*getClient() const;
    Tissu* getTissu() const; 
    double getMetreNecessaires() const;
    std::string getDescription() const;
    bool getTerminee() const;
    void setTerminee(bool terminee);
    double calculerPrix() const; 
    friend std::ostream& operator<<(std::ostream& os, const Commande& commande);
    friend std::istream& operator>>(std::istream& is, Commande& commande);
    friend bool operator==(const Commande& c1, const Commande& c2);
    ~Commande();
};