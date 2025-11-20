#ifndef USER_H
#define USER_H

#include <iostream>
using namespace std;

class user
{
    public:
        // CONSTRUCTOR
        user(string nom, string prenom, string password, string role="admin", string email, string telephone);
        user(const user& other);

         // DESTRUCTOR
        ~user();


        // Getters and Setters
        string Getid() { return id; }
        void Setid(string val) { id = val; }
        string Getnom() { return nom; }
        void Setnom(string val) { nom = val; }
        string Getprenom() { return prenom; }
        void Setprenom(string val) { prenom = val; }
        string Getrole() { return role; }
        void Setrole(string val) { role = val; }
        string Getusername() { return username; }
        void Setusername(string val) { username = val; }
        string Getpasswordhash() { return passwordhash; }
        void Setpasswordhash(string val) { passwordhash = val; }
        string Getpassword() { return password; }
        void Setpassword(string val) { password = val; }
        string Getemail() { return email; }
        void Setemail(string val) { email = val; }
        string Gettelephone() { return telephone; }
        void Settelephone(string val) { telephone = val; }
        Date Getdate_creation_compte() { return date_creation_compte; }
        void Setdate_creation_compte(Date val) { date_creation_compte = val; }
        Date Getdernier_login() { return dernier_login; }
        void Setdernier_login(Date val) { dernier_login = val; }

        //Others methods

        bool authentifier(string username, string password);
        bool modifier_password(string oldPwd, string newPwd);
        bool verifier_permission(string permission);
        void creer_username(string nom, string prenom);
        void creer_passwordhash(string password);
    protected:

    private:
        string id;
        string role;
        string nom; 
        string prenom; //!< Member variable "prenom"
        string username; //!< Member variable "username"
        string passwordhash;
        string password;
        string email; 
        string telephone; //!< Member variable "telephone"
        Date date_creation_compte; 
        Date dernier_login;
};

#endif // USER_H
