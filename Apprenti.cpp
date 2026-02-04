    #include "Apprenti.hpp"
    #include <iostream>
    using namespace std;

    Apprenti::Apprenti(int id, std::string nom, std::string prenom, std::string telephone, std::string specialite, double tarifHoraire, Couturier* mentor)
        : Couturier(id, nom, prenom, telephone, specialite, tarifHoraire) // L'initialisation se fait ICI
    {
        // On ne vérifie et n'assigne que ce qui est propre à l'Apprenti
        if (mentor == nullptr) {
            throw std::invalid_argument("Erreur : Le mentor ne peut pas être nul pour un apprenti.");
        }
        mentor_ = mentor;
    }

    void Apprenti::afficher() const {
        // 1. On appelle la méthode de la classe parente pour afficher les infos communes
        Couturier::afficher(); 
        // 2. On ajoute uniquement ce qui est spécifique à l'Apprenti
        if (mentor_ != nullptr) {
            // Note : Utilise les getters du mentor car mentor_ est un Couturier*
            std::cout << "Mentor : " << mentor_->getNom() << " " << mentor_->getPrenom() 
                    << " (ID: " << mentor_->getId() << ")" << std::endl;
        } else {
            std::cout << "Mentor : Aucun (Erreur : Un apprenti doit avoir un mentor)" << std::endl;
        }
    }

    double Apprenti::calculerSalaire(double heuresTravaillees) const {
        return this->getTarifHoraire() * heuresTravaillees * 0.5; // L'apprenti gagne 50% du tarif horaire

    }

    Couturier* Apprenti::getmentor() const{
        return mentor_;
    }

    void Apprenti::setmentor(Couturier* mentor){
        if(mentor != nullptr){
            mentor_ = mentor;
        }else{
            throw std::invalid_argument("Erreur : Le mentor ne peut pas être nul pour un apprenti.");
        }
        
  }

    std::ostream& operator<<(std::ostream& os, const Apprenti& apprenti) {
        // On appelle simplement la méthode afficher() que tu as déjà codée
        apprenti.afficher(); 
        return os;
    }
    std::istream& operator>>(std::istream& is, Apprenti& apprenti) {
        // 1. On saisit les données propres à l'apprenti
        is >> apprenti.id_ >> apprenti.nom_ >> apprenti.prenom_ >> apprenti.telephone_ >> apprenti.specialite_ >> apprenti.tarifHoraire_;
        
        // 2. On laisse le mentor à nullptr par défaut ici.
        // Selon l'énoncé, le "vrai" lien se fera dans l'Atelier via la méthode setmentor()
        // car c'est l'Atelier qui connaît la liste des mentors disponibles.
        apprenti.mentor_ = nullptr; 

        return is;
    }

    Apprenti::~Apprenti(){
        // Le mentor n'est pas détruit ici car il peut être partagé avec d'autres apprentis ou couturiers
    }