#ifndef HISTORIQUESOINS_H
#define HISTORIQUESOINS_H

#include <map>
#include <vector>
#include <string>

/*#
include "patient.h"
#include "dossiermedical.h"
*/
class Patient;
class DossierMedical;
class Date;

class historiquesoins
{
    public:
        // Constructeur et destructeur
        historiquesoins();
        ~historiquesoins();


        // Autres méthodes

        std::vector<DossierMedical*> filtrerParDate(Patient* p, const Date& from, const Date& to);

        std::map<std::string, std::vector<DossierMedical*>> GethistoriqueParPatient() { return historiqueParPatient; }
        void SethistoriqueParPatient(std::map<std::string, std::vector<DossierMedical*>> val) { historiqueParPatient = val; }

    protected:

    private:
        std::map<std::string, std::vector<DossierMedical*>> historiqueParPatient;
        // La clé = idPatient (String) et La valeur = Liste des dossiers médicaux associés

};

#endif // HISTORIQUESOINS_H
