/*#include "Consultation.h"
#include <iostream>

using namespace std;

// ============ CONSTRUCTEUR ============
Consultation::Consultation(string id,
                           const Patient& p,
                           ProfessionnelDeSante* pro,
                           time_t date,
                           string heure,
                           string motifInitial)
    : idConsultation(id),
      patient(p),
      professionnel(pro),
      dateConsultation(date),
      heureConsultation(heure),
      motif(motifInitial)
{
    observations = "";
    diagnostic = "";
    statut = StatutConsultation::Planifiee;
}

// ============ VALIDER ============
bool Consultation::valider()
{
    if (statut == StatutConsultation::Annulee)
        return false;

    statut = StatutConsultation::Validee;
    return true;
}

// ============ ANNULER ============
bool Consultation::annuler()
{
    if (statut == StatutConsultation::Validee)
        return false;

    statut = StatutConsultation::Annulee;
    return true;
}

// ============ MODIFIER ============
bool Consultation::modifier(const map<string, string>& changements)
{
    if (statut == StatutConsultation::Annulee)
        return false;

    for (auto const& item : changements)
    {
        const string& key = item.first;
        const string& value = item.second;

        if (key == "motif")
            motif = value;
        else if (key == "observations")
            observations = value;
        else if (key == "diagnostic")
            diagnostic = value;
        else if (key == "heure")
            heureConsultation = value;
        else
            cout << "[ATTENTION] Clé inconnue : " << key << endl;
    }

    statut = StatutConsultation::EnCours;
    return true;
}

// ============ AJOUT PRESCRIPTION ============
void Consultation::ajouterPrescription(const Prescription& p)
{
    prescriptions.push_back(p);
}
*/
