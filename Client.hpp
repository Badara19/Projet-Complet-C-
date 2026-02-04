#pragma once 
#include <string>
#include <iostream>
#include "Personne.hpp"


class Client : public Personne
{
    private: 
        std::string adresse_;
         int nombreCommandes_;
    public:
        Client();
        Client(int id, std::string nom ,std::string prenom,std::string telephone,std::string adresse,int nombreCommandes);
        void afficher() const override; 
        std::string getadresse() const;
        int nombreCommandes() const;
        void setadresse(std::string adresse);
        void incrementerNombreCommandes(int nombreCommandes);
        friend std::ostream& operator<<(std::ostream& os, const Client& client);
        friend std::istream& operator>>(std::istream& is, Client& client);
        ~Client();
};