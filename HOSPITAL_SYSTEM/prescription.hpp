#ifndef PRESCRIPTION_HPP
#define PRESCRIPTION_HPP

#include <string>
#include <vector>
#include <ctime>

// Déclaration anticipée
class Medecin;

class Prescription
{
private:
    std::string idPrescription;
    std::vector<std::string> medicaments;
    std::string posologie;
    std::time_t dateDebut;
    std::time_t dateFin;
    Medecin* prescripteur;

    bool estValidee;

public:
    Prescription(std::string id,
                 const std::vector<std::string>& meds,
                 std::string posologie,
                 std::time_t dateDebut,
                 std::time_t dateFin,
                 Medecin* medecin);

    bool renouveler(int jours);   // prolonge la date de fin
    bool valider();               // valide la prescription
};

#endif


