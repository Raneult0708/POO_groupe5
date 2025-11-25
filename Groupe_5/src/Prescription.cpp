/*#include "Prescription.h"
#include <iostream>

using namespace std;

// ================== CONSTRUCTEUR ==================
Prescription::Prescription(string id,
                           const vector<string>& meds,
                           string pos,
                           time_t debut,
                           time_t fin,
                           Medecin* doc)
    : idPrescription(id),
      medicaments(meds),
      posologie(pos),
      dateDebut(debut),
      dateFin(fin),
      prescripteur(doc),
      estValidee(false)
{
    // le code est propre ici
}

// ================== RENOUVELER ==================
bool Prescription::renouveler(int jours)
{
    if (!estValidee)
    {
        cout << "Impossible de renouveler : la prescription n'est pas encore validée." << endl;
        return false;
    }

    if (jours <= 0)
        return false;

    // On ajoute des jours à la date de fin
    dateFin += jours * 24 * 3600; // conversion jours → secondes

    return true;
}

// ================== VALIDER ==================
bool Prescription::valider()
{
    if (estValidee)
        return false;

    estValidee = true;
    return true;
}
*/