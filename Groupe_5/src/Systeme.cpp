/*#include "Systeme.h"

systeme::systeme()
{
    //ctor
}

systeme::~systeme()
{
    //dtor
}


// Retourner un pointeur vers l'utilisateurs authentifier ou nullptr

user* systeme::auhentifierUtilisateur(const string& u, const string& mdp)
{
    for (auto* usr : listeUtilisateurs)
    {
        if (usr != nullptr && usr->authentifier(u, mdp))
        {
            return usr;
        }
    }
    return nullptr;
}

/* Gerer statistique
statistiques systeme::genererStatistiques()
{
    stats.SetnombreUtilisateurs(static_cast<int>(listeUtilisateurs.size()));
    stats.SetnombrePatients(static_cast<int>(listePatients.size()));
    stats.SetnombreMedecin(static_cast<int>(listeMedecins.size()));
    stats.SetnombreInfirmier(static_cast<int>(listeInfirmiers.size()));
    stats.SetDossiermedicaux(static_cast<int>(listeDossiers.size()));
    stats.SetnombreConsultations(static_cast<int>(listeConsultations.size()));

    return stats;

}
*/

// sauvegarde et chargement
/*
bool systeme::sauvegarderDonnees(const string& chemin)
{
    (void)chemin;
    return false;
}

bool systeme::chargerDonnees(const string& chemin)
{
    (void)chemin;
    return false;
}

// Rechercher patient
vector<Patient*> systeme::rechercherPatient(const string& nom)
{
    vector<Patient*> resultats;
    // modification à faire si la classe Patient est complètement implimenté
    return resultats;
}

// Import CSV
bool systeme::importerCSV(const string& chemin)
{
    (void)chemin;
    return false;
}

//Accesseurs
vector<user*>& systeme::GetlisteUtilisateurs()
{
    return listeUtilisateurs;
}

vector<Patient*>& systeme::GetlistePatients()
{
    return listePatients;
}

vector<Medecin*>& systeme::GetlisteMedecins()
{
    return listeMedecins;
}

vector<Infirmier*>& systeme::GetlisteInfirmiers()
{
    return listeInfirmiers;
}

vector<Consultation*>& systeme::GetlisteConsultations()
{
    return listeConsultations;
}
vector<DossierMedical*>& systeme::GetlisteDossiers()
{
    return listeDossiers;
}

vector<Prescription*>& systeme::GetlistePrescriptions()
{
    return listePrescriptions;
}
*/