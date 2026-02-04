#include <iostream>
#include <string>
#include <limits>
#include "Atelier.hpp"
#include "Tissu.hpp"
#include "CouturierSenior.hpp"
#include "Apprenti.hpp"
#include "Client.hpp"

using namespace std;

int main() {
    // 1. Initialisation de l'atelier
    Atelier monAtelier("Haute Couture Pro");
    cout << monAtelier << endl;

    // 2. Gestion des tissus
    // Utilisation de Tissu avec la majuscule cohérente
    Tissu* soie = new Tissu(1, "Soie", "Rouge", 45.0, 100.0);
    Tissu* coton = new Tissu(2, "Coton", "Bleu", 15.0, 200.0);
    monAtelier.ajouterTissu(soie);
    monAtelier.ajouterTissu(coton);

    cout << "--- Tissus disponibles ---" << endl;
    cout << *soie << *coton << endl;

    // 3. Gestion des couturiers (Polymorphisme sans slicing)
    CouturierSenior* chef = new CouturierSenior(1, "Lagerfeld", "Karl", "0102030405", "Haute Couture", 100.0, 500.0, 30);
    // On passe 'chef' comme mentor
    Apprenti* eleve = new Apprenti(2, "Dupont", "Jean", "0607080910", "Couture", 40.0, chef);

    monAtelier.ajouterCouturier(chef);
    monAtelier.ajouterCouturier(eleve);

    cout << "\n--- Liste du personnel et salaires (pour 10h de travail) ---" << endl;
    monAtelier.afficherTousCouturiers();

    // Vérification du polymorphisme sur le calcul du salaire
    cout << "Salaire Chef (10h) : " << chef->calculerSalaire(10) << " €" << endl;
    cout << "Salaire Apprenti (10h) : " << eleve->calculerSalaire(10) << " € (Moitié du tarif de base)" << endl;

    // 4. Saisie d'un client
    cout << "\nSaisie client (Format: ID Nom Prenom Tel Adresse) : " << endl;
    Client* nouveauClient = new Client();
    try {
        cin >> *nouveauClient;
        monAtelier.ajouterClient(nouveauClient);
        
        // Test de l'opérateur []
        Client* cVerif = monAtelier[nouveauClient->getId()];
        if(cVerif) {
            cout << "\nClient recupere via operateur [] :" << endl;
            cout << *cVerif << endl;
        }
    } catch (const exception& e) {
        cout << "Erreur de saisie : " << e.what() << endl;
        // On ne s'arrête pas, mais on pourrait gérer l'erreur ici
    }

    // 5. Creation d'une commande
    cout << "\n--- Creation d'une commande ---" << endl;
    cout << "ID du tissu choisi (1 ou 2) : ";
    int choixTissu; cin >> choixTissu;
    
    Tissu* tChoisi = monAtelier.trouverTissu(choixTissu);
    if (!tChoisi) {
        cout << "Erreur : Tissu introuvable. Fin du programme." << endl;
        return 1; 
    }

    cout << "Quantite de metres necessaires : ";
    double metres; cin >> metres;

    cout << "Description de l'habit : ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Nettoyage complet du tampon
    string desc;
    getline(cin, desc);

    Commande* maCommande = new Commande(101, nouveauClient, tChoisi, metres, desc);
    monAtelier.ajouterCommande(maCommande);
    cout << "Prix calcule de la commande : " << maCommande->calculerPrix() << " €" << endl;

    // 6. Terminer une commande
    cout << "\n--- Finalisation de l'habit (HabilleTermine) ---" << endl;
    cout << "ID du couturier responsable : ";
    int idCouturier; cin >> idCouturier;
    
    // Utilisation de l'opérateur ()
    Couturier* cResponsable = monAtelier(idCouturier); 

    if (!cResponsable) {
        cout << "Erreur : Couturier introuvable." << endl;
        return 1;
    }

    cout << "Nombre d'heures de travail effectuees : ";
    int heures; cin >> heures;

    maCommande->setTerminee(true);
    HabilleTermine* habitFini = new HabilleTermine(501, maCommande, cResponsable, heures);
    monAtelier.ajouterHabilleTermine(habitFini);

    // Affichage final de l'habit terminé via <<
    cout << "\n" << *habitFini << endl;

    // 7. Tests des operateurs
    cout << "\n--- Tests finaux des operateurs ---" << endl;
    cout << "Comparaison Tissus (ID 1 == ID 2) : " << (*soie == *coton ? "Identiques" : "Differents") << endl;
    
    // Affichage complet de l'atelier
    cout << "\n" << monAtelier << endl;

    // Pas besoin de delete, le destructeur de monAtelier s'en occupe !
    return 0;
}