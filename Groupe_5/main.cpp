//test for user class make by Laurent

#include <iostream>
#include "./include/user.h"
#include "./include/admin.h"
#include "./include/Database.h"
#include "./include/Statistiques.h"
using namespace std;

int main()
{
    /*cout << "votre nom" << endl;
    string nom;
    cin >> nom;
    cout << "votre prenom" << endl;
    string prenom;
    cin >> prenom;
    cout << "votre rôle" << endl;
    string role;
    cin >> role;
    cout << "votre email" << endl;
    string email;
    cin >> email;
    cout << "votre telephone" << endl;
    string telephone;
    cin >> telephone;
    user utilisateur(nom, prenom, role, email, telephone);
    cout << "Utilisateur créé avec succès !" << endl;
    cout << "Nom d'utilisateur : " << utilisateur.Getusername() << endl;
    cout << "Mot de passe généré : " << utilisateur.Getpassword() << endl;
    cout << "Date de création du compte : " << utilisateur.Getdate_creation_compte() << endl;
    cout << "Dernier login : " << utilisateur.Getdernier_login() << endl;
    cout <<  "entrer votre username pour authentification" << endl;
    string username_input;
    cin >> username_input;
    cout <<  "entrer votre password pour authentification" << endl;
    string password_input;
    cin >> password_input;
    if (utilisateur.authentifier(username_input, password_input)){
        cout << "Authentification réussie !" << endl;
    }
    else {
        cout << "Échec de l'authentification." << endl;
    }*//*
    admin admin1("Pierre", "Dossou", "admin", "", "12345678");
    cout << admin1.Getpassword() << endl;
    admin1.creer_compte();
    Database::getInstance().saveUser(admin1);
    */




    // voici le main officiel
    cout << "================================================================" << endl;
    cout << "******** Bienvenue dans le système de gestion médicales ********" << endl;
    cout << "================================================================" << endl;
    Statistiques stats;
    stats.importerCSV("data.csv");
    cout << "1. Connectez-vous en tant qu'administrateur avec les identifiants suivants :" << endl;
    admin admin1("Pierre", "Dossou", "admin", "admin@bj.com", "0140050505");
    cout << "   - Nom d'utilisateur : " << admin1.Getusername() << endl;
    cout << "   - Mot de passe : " << admin1.Getpassword() << endl;
    cout << "================================================================\n\n" << endl;
    cout << "2. Connectez-vous en tant que professinnel de santé avec les identifiants qui vous ont été fournis lors de la création de votre compte." << endl;
    cout << "================================================================\n\n" << endl;
    cout << "3. Quitter le système." << endl;
    cout << "================================================================" << endl;
    int choix;
    
    try
    {
        cout << "Quel choisissez vous ?" << endl;
        cin >> choix;
        throw invalid_argument("Choix invalide. Veuillez sélectionner 1, 2 ou 3.");

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    switch (choix)
    {
    case 1:
        {
            cout << "Vous avez choisi de vous connecter en tant qu'administrateur." << endl;
            string username_input;
            cout << "Entrez votre nom d'utilisateur : ";
            cin >> username_input;
            string password_input;
            cout << "Entrez votre mot de passe : ";
            cin >> password_input;
            if (admin1.authentifier(username_input, password_input)){
                cout << "Authentification réussie !" << endl;
                cout << "================================================================\n\n" << endl;
                cout << "Vous êtes maintenant connecté en tant qu'administrateur." << endl;
                cout << "1. Créer le compte d'un nouveau professionnel de santé." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "2. Supprimer le compte d'un professionnel de santé." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "3. Modifier le rôle d'un professionnel de santé." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "4. Voir un dossier médical (avec autorisations du médecin traitant)." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "5. Générer des statistiques sur l'utilisation du système." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "6. Exporter les statistiques au format CSV." << endl;
                cout << "================================================================\n\n" << endl;
                cout << "7. Se déconnecter." << endl;
                cout << "================================================================" << endl;
                int admin_choix;
                try {
                    cout << "Quel choisissez vous ?" << endl;
                    cin >> admin_choix;
                    throw invalid_argument("Choix invalide. Veuillez sélectionner un numéro valide.");

                }
                catch(const std::exception& e)
                {
                    std::cerr << e.what() << '\n';
                }

            }
            else {
                cout << "Échec de l'authentification." << endl;
            }
        }
        break;
    
    default:
        break;
    }
    
    

    return 0;
}


/*
//oscar test for statistiques class
#include <iostream>
#include "Statistiques.h"

using namespace std;

int main() {
    // Test de la classe
    Statistiques stats1;
    cout << stats1.afficher() << endl;

    Statistiques stats2(150, 100, 20, 30, 500, 3000);
    cout << stats2.afficher() << endl;

    // Test des setters
    stats1.setNombrePatients(50);
    stats1.setNombreConsultations(1500);
    cout << stats1.afficher() << endl;

    // Test du constructeur de copie
    Statistiques stats3 = stats2;
    cout << "Copie: " << endl << stats3.afficher() << endl;

    return 0;
}
*/