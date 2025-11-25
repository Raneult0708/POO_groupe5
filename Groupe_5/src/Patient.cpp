/*#include <iostream>
#include "Patient.h"

using namespace std;


Patient::Patient(string id, string n, string p, int a, float t,
                 double po, string res, string prof, string tel,
                 string mail, string sit)
{
    idPatient = id;
    nom = n;
    prenom = p;
    age = a;
    taille = t;
    poids = po;
    residence = res;
    profession = prof;
    telephone = tel;
    courriel = mail;
    situationMatrimoniale = sit;
    edit = false;
}

// ceci j'affiche les info du patient
void Patient::afficherInfos() const
{
    cout << "-- INFORMATIONS PERSONNELLES DU PATIENT --" << endl;
    cout << "\n";

    cout << "Nom : " << nom << endl;
    cout << "Prenoms : " << prenom << endl;
    cout << "Age : " << age << endl;
    cout << "Taille : " << taille << " m" << endl;
    cout << "Poids actuel : " << poids << " kg" << endl;
    cout << "Profession : " << profession << endl;
    cout << "Telephone : " << telephone << endl;
    cout << "Courriel : " << courriel << endl;
    cout << "Situation Matrimoniale : " << situationMatrimoniale << endl;
    cout << "Residence : " << residence << endl;
}


void Patient::editPatientData()
{
    cout << "Voulez-vous modifier les donnees du patient ? (1 = Oui, 0 = Non) : ";
    cin >> edit;

    if (edit)
    {
        cout << "Nouveau nom : ";
        cin >> nom;

        cout << "Nouveau prenom : ";
        cin >> prenom;

        cout << "Nouvel age : ";
        cin >> age;

        cout << "Nouvelle taille : ";
        cin >> taille;

        cout << "Nouveau poids : ";
        cin >> poids;

        cout << "Nouvelle profession : ";
        cin >> profession;

        cout << "Nouveau telephone : ";
        cin >> telephone;

        cout << "Nouveau courriel : ";
        cin >> courriel;

        cout << "Nouvelle situation matrimoniale : ";
        cin >> situationMatrimoniale;

        cout << "Nouvelle residence : ";
        cin >> residence;

        cout << "Données mises à jour avec succès !" << endl;
    }


}
*/