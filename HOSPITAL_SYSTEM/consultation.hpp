#ifndef CONSULTATION_HPP
#define CONSULTATION_HPP
#include <string>
#include <vector>
#include <map>
#include <ctime>
#include "Patient.hpp"

// Déclarations anticipées
class ProfessionnelDeSante;
class Prescription;

// Statuts possibles
enum class StatutConsultation { Planifiee, EnCours, Validee, Annulee };

class Consultation
{
private:
    std::string idConsultation;
    Patient patient;
    ProfessionnelDeSante* professionnel;
    std::time_t dateConsultation;
    std::string heureConsultation;

    std::string motif;
    std::string observations;
    std::string diagnostic;

    std::vector<Prescription> prescriptions;
    StatutConsultation statut;

public:
    Consultation(std::string id,
                 const Patient& p,
                 ProfessionnelDeSante* pro,
                 std::time_t date,
                 std::string heure,
                 std::string motifInitial);

    bool valider();
    bool annuler();
    bool modifier(const std::map<std::string, std::string>& changements);

    void ajouterPrescription(const Prescription& p);
};

#endif

