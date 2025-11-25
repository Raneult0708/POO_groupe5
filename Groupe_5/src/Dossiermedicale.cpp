/*#include "../include/Dossiermedicale.h"
#include <fstream>
#include <iostream>

using namespace std;

//  CONSTRUCTEUR
Dossiermedical::Dossiermedical(string num, const Patient& p)
    : numeroMatricule(num), patient(p)
{
    dateCreation = std::time(nullptr);
    dateDerniereModif = dateCreation;
    statut = "Actif";
}

//  AJOUTER CONSULTATION
void Dossiermedical::ajouterConsultation(const Consultation& c)
{
    consultations.push_back(c);
    dateDerniereModif = std::time(nullptr);
}

// ==================== AJOUTER PRESCRIPTION ======================
void Dossiermedical::ajouterPrescription(const Prescription& p)
{
    prescriptions.push_back(p);
    dateDerniereModif = std::time(nullptr);
}

// ==================== AJOUTER EXAMEN ======================
void Dossiermedical::ajouterExamen(const ExamenMedical& e)
{
    examens.push_back(e);
    dateDerniereModif = std::time(nullptr);
}

// ARCHIVER LE DOSSIER
bool Dossiermedical::archiver()
{
    if (statut == "Archivé")
        return false;

    statut = "Archivé";
    dateDerniereModif = std::time(nullptr);
    return true;
}

// EXPORTER EN CSV
/*bool DossierMedical::exporterCSV(const std::string& path) const
{
    ofstream file(path);

    if (!file.is_open())
    {
        cerr << "Erreur : impossible d'ouvrir le fichier pour l'export." << endl;
        return false;
    }

    file << "Numero Matricule;" << numeroMatricule << "\n";
    file << "Statut;" << statut << "\n";
    file << "Date Creation;" << dateCreation << "\n";
    file << "Date Derniere Modif;" << dateDerniereModif << "\n";
    file << "\nConsultations;" << consultations.size() << "\n";
    file << "Prescriptions;" << prescriptions.size() << "\n";
    file << "Examens;" << examens.size() << "\n";

    file.close();
    return true;
    */

