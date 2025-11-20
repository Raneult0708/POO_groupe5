#include "user.h"
#include <algorithm> // Nécessaire pour std::transform
#include <cctype>   // Nécessaire pour ::toupper
#include <iostream>
#include <string>
#include <thread>
#include <ctime>

using namespace std;


        // CONSTRUCTOR
user::user(string nom, string prenom, string password, string role, string email, string telephone){
    this->nom = nom;
    this->prenom = prenom;
    this->password = password;
    this->role = role;
    this->email = email;
    this->telephone = telephone;
    Setdate_creation_compte();
    creer_username(nom, prenom);
    creer_passwordhash(password);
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
    Setdernier_login();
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
string user::Getpassword() { return password; }
void user::Setpassword(string val) { password = val; }
string user::Getrole() { return role; }
void user::Setrole(string val) { role = val; }
string user::Getemail() { return email; }
void user::Setemail(string val) { email = val; }
string user::Gettelephone() { return telephone; }
void user::Settelephone(string val) { telephone = val; }
string user::Getdate_creation_compte() { return date_creation_compte; }
void user::Setdate_creation_compte() { 
    auto now = std::time(nullptr);
    auto tm = *std::localtime(&now);
    date_creation_compte = std::to_string(tm.tm_year + 1900) + "-" +
                    (tm.tm_mon + 1 < 10 ? "0" : "") + std::to_string(tm.tm_mon + 1) + "-" +
                    (tm.tm_mday < 10 ? "0" : "") + std::to_string(tm.tm_mday) + " " +
                    (tm.tm_hour < 10 ? "0" : "") + std::to_string(tm.tm_hour) + ":" +
                    (tm.tm_min < 10 ? "0" : "") + std::to_string(tm.tm_min) + ":" +
                    (tm.tm_sec < 10 ? "0" : "") + std::to_string(tm.tm_sec); ; 
}
string user::Getdernier_login() { return dernier_login; }
void user::Setdernier_login() { 
    auto now = std::time(nullptr);
    auto tm = *std::localtime(&now);

    
    dernier_login = std::to_string(tm.tm_year + 1900) + "-" +
                    (tm.tm_mon + 1 < 10 ? "0" : "") + std::to_string(tm.tm_mon + 1) + "-" +
                    (tm.tm_mday < 10 ? "0" : "") + std::to_string(tm.tm_mday) + " " +
                    (tm.tm_hour < 10 ? "0" : "") + std::to_string(tm.tm_hour) + ":" +
                    (tm.tm_min < 10 ? "0" : "") + std::to_string(tm.tm_min) + ":" +
                    (tm.tm_sec < 10 ? "0" : "") + std::to_string(tm.tm_sec); 
}

//Others methods
void user::creer_username(string nom, string prenom){
    // il faut que le nom dépasse 2 caractères 
    string part1_of_username;
    try {
        part1_of_username = nom.substr(0,2);

    }
    catch (const std::out_of_range& e) {
        cerr << "Le nom est trop court veuiller en entrer un autre" << endl;
    }
    std::transform(part1_of_username.begin(), part1_of_username.end(), part1_of_username.begin(), ::toupper);
    std::transform(prenom.begin(), prenom.end(), prenom.begin(), ::tolower);
    string username = part1_of_username + "." + prenom;
    Setusername(username);
};
void user::creer_passwordhash(string password){
    std::hash<std::string> hasher;
    size_t hash = hasher(password);
    Setpasswordhash(std::to_string(hash));
};
bool user::authentifier(string username, string password){
    std::hash<std::string> hasher;
    size_t hash = hasher(password);
    string password_hashed = std::to_string(hash);
    if (Getusername() == username && Getpasswordhash() == password_hashed){
        return true;
    }
    else {
        return false;
    }
};
bool user::modifier_password(string oldPwd, string newPwd){
    if (authentifier(Getusername(), oldPwd)){
        Setpassword(newPwd);
        creer_passwordhash(newPwd);
        return true;
    }
    else {
        return false;
    }
};
bool user::verifier_permission(string permission){
    if (Getrole() == permission){
        return true;
    }
    else {
        return false;
    }
};
