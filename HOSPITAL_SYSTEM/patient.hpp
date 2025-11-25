#ifndef PATIENT_HPP
#define PATIENT_HPP

#include <string>

class Patient
{
private:
    std::string idPatient;
    std::string nom;
    std::string prenom;
    int age;
    float taille;
    double poids;
    std::string residence;
    std::string profession;
    std::string telephone;
    std::string courriel;
    std::string situationMatrimoniale;
    bool edit;

public:

    Patient(std::string id, std::string n, std::string p, int a, float t,
            double po, std::string res, std::string prof, std::string tel,
            std::string mail, std::string sit);

    void afficherInfos() const;
    void editPatientData();
};

#endif
