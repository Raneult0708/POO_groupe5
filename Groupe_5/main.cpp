//test for user class make by Laurent

#include <iostream>
#include "./include/user.h"
#include "./include/admin.h"
#include "./include/Database.h"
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
    }*/
    admin admin1("Pierre", "Dossou", "admin", "", "12345678");
    cout << admin1.Getpassword() << endl;
    admin1.creer_compte();
    Database::getInstance().saveUser(admin1);

    return 0;
}
