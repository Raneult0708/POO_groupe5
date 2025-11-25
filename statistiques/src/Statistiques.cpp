#include "Statistiques.h"
#include <sstream>


// Constructeur par défaut
Statistiques::Statistiques() :
    nombreUtilisateurs(0),
    nombrePatients(0),
    nombreMedecins(0),
    nombreInfirmiers(0),
    nombreDossiermedicaux(0),
    nombreConsultations(0)
{
}

// Constructeur paramétré
Statistiques::Statistiques(int Utilisateurs, int Patients, int Medecins, int Infirmiers, int Dossiermedicaux, int Consultations) :
    nombreUtilisateurs(Utilisateurs),
    nombrePatients(Patients),
    nombreMedecins(Medecins),
    nombreInfirmiers(Infirmiers),
    nombreDossiermedicaux(Dossiermedicaux),
    nombreConsultations(Consultations)
{
}

// Constructeur de copie
Statistiques::Statistiques(Statistiques const& other) :
    nombreUtilisateurs(other.nombreUtilisateurs),
    nombrePatients(other.nombrePatients),
    nombreMedecins(other.nombreMedecins),
    nombreInfirmiers(other.nombreInfirmiers),
    nombreDossiermedicaux(other.nombreDossiermedicaux),
    nombreConsultations(other.nombreConsultations)
{
}

// Destructeur
Statistiques::~Statistiques()
{
}

// Getters
int Statistiques::getNombreUtilisateurs() const {
    return nombreUtilisateurs;
}

int Statistiques::getNombrePatients() const {
    return nombrePatients;
}

int Statistiques::getNombreMedecins() const {
    return nombreMedecins;
}

int Statistiques::getNombreInfirmiers() const {
    return nombreInfirmiers;
}

int Statistiques::getNombreDossiermedicaux() const {
    return nombreDossiermedicaux;
}

int Statistiques::getNombreConsultations() const {
    return nombreConsultations;
}

// Setters
void Statistiques::setNombreUtilisateurs(int value) {
    nombreUtilisateurs = value;
}

void Statistiques::setNombrePatients(int value) {
    nombrePatients = value;
}

void Statistiques::setNombreMedecins(int value) {
    nombreMedecins = value;
}

void Statistiques::setNombreInfirmiers(int value) {
    nombreInfirmiers = value;
}

void Statistiques::setNombreDossiermedicaux(int value) {
    nombreDossiermedicaux = value;
}

void Statistiques::setNombreConsultations(int value) {
    nombreConsultations = value;
}

// Méthode afficher
std::string Statistiques::afficher() const {
    std::stringstream ss;
    ss << "=== STATISTIQUES DU SYSTEME ===" << std::endl
       << "Nombre d'utilisateurs: " << nombreUtilisateurs << std::endl
       << "Nombre de patients: " << nombrePatients << std::endl
       << "Nombre de médecins: " << nombreMedecins << std::endl
       << "Nombre d'infirmiers: " << nombreInfirmiers << std::endl
       << "Nombre de dossiers médicaux: " << nombreDossiermedicaux << std::endl
       << "Nombre de consultations: " << nombreConsultations << std::endl
       << "=================================";
    return ss.str();
}

// Surcharge de l'opérateur d'affectation
      Statistiques& Statistiques::operator=(const Statistiques& other) {
          if (this != &other) {
        nombreUtilisateurs = other.nombreUtilisateurs;
        nombrePatients = other.nombrePatients;
        nombreMedecins = other.nombreMedecins;
        nombreInfirmiers = other.nombreInfirmiers;
        nombreDossiermedicaux = other.nombreDossiermedicaux;
        nombreConsultations = other.nombreConsultations;
    }
    return *this;
}
