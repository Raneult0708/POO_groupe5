#include "user.h"

using namespace std;


        // CONSTRUCTOR
        user::user(string nom, string prenom, string password, string role="admin", string email, string telephone){
            this->nom = nom;
            this->prenom = prenom;
            this->password = password;
            this->role = role;
            this->email = email;
            this->telephone = telephone;
        };
        user::user(const user& other){
            this->id = other.id;
            this->nom = other.nom;
            this->prenom = other.prenom;
            this->username = other.username;
            this->passwordhash = other.passwordhash;
            this->password = other.password;
            this->email = other.email;
            this->telephone = other.telephone;
            this->date_creation_compte = other.date_creation_compte;
            this->dernier_login = other.dernier_login;
        };

         // DESTRUCTOR
        user::~user(){

        };


        // Getters and Setters
        string user::Getid() { return id; }
        void user::Setid(string val) { id = val; }
        string user::Getnom() { return nom; }
        void user::Setnom(string val) { nom = val; }
        string user::Getprenom() { return prenom; }
        void user::Setprenom(string val) { prenom = val; }
        string user::Getusername() { return username; }
        void user::Setusername(string val) { username = val; }
        string user::Getpasswordhash() { return passwordhash; }
        void user::Setpasswordhash(string val) { passwordhash = val; }
        string user::Getemail() { return email; }
        void user::Setemail(string val) { email = val; }
        string Gettelephone() { return telephone; }
        void user::Settelephone(string val) { telephone = val; }
        Date user::Getdate_creation_compte() { return date_creation_compte; }
        void user::Setdate_creation_compte(Date val) { date_creation_compte = val; }
        Date user::Getdernier_login() { return dernier_login; }
        void user::Setdernier_login(Date val) { dernier_login = val; }

        //Others methods

        bool user::authentifier(string username, string password){

        };
        bool user::modifier_password(string oldPwd, string newPwd){

        };
        bool user::verifier_permission(string permission){

        };
        void user::creer_username(string nom, string prenom){

        };
        void user::creer_passwordhash(string password){
            
        };
