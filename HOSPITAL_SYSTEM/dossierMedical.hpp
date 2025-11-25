#ifndef DOSSIER_MEDICAL_HPP
#define DOSSIER_MEDICAL_HPP
#include <string>
#include <vector>
#include <ctime>
#include "Patient.hpp"

// déclaration des classes que je devrais inclure après
class Antecedent;
class Consultation;
class Prescription;
class ExamenMedical;

class DossierMedical
{
private:
    std::string numeroMatricule;
    Patient patient;
    std::time_t dateCreation;
    std::time_t dateDerniereModif;
    std::string statut;

    std::vector<Antecedent> antecedents;
    std::vector<Consultation> consultations;
    std::vector<Prescription> prescriptions;
    std::vector<ExamenMedical> examens;

public:
    // Constructeur
    DossierMedical(std::string num, const Patient& p);

    // Méthodes principales
    void ajouterConsultation(const Consultation& c);
    void ajouterPrescription(const Prescription& p);
    void ajouterExamen(const ExamenMedical& e);

    bool archiver();  // Change statut
    bool exporterCSV(const std::string& path) const; // Exporte sous forme CSV
};

#endif

