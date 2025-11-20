#ifndef USER_H
#define USER_H

#include <iostream>
using namespace std;

class user
{
    public:
        // CONSTRUCTOR
        user(string nom, string prenom, string password, string role="admin", string email="", string telephone="");
        user(const user& other);

         // DESTRUCTOR
        ~user();


        // Getters and Setters
        string Getid() ;
        void Setid(string val) ;
        string Getnom() ;
        void Setnom(string val) ;
        string Getprenom() ;
        void Setprenom(string val);
        string Getrole();
        void Setrole(string val) ;
        string Getusername() ;
        void Setusername(string val) ;
        string Getpasswordhash() ;
        void Setpasswordhash(string val) ;
        string Getpassword();
        void Setpassword(string val);
        string Getemail() ;
        void Setemail(string val) ;
        string Gettelephone() ;
        void Settelephone(string val);
        string Getdate_creation_compte();
        void Setdate_creation_compte();
        string Getdernier_login();
        void Setdernier_login() ;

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
        string prenom; 
        string username; 
        string passwordhash;
        string password;
        string email; 
        string telephone;
        string date_creation_compte; 
        string dernier_login;
};

#endif // USER_H