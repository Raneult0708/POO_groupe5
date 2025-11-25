#include "historiquesoins.h"
#include <algorithm>


historiquesoins::historiquesoins()
{
    //ctor
}

historiquesoins::~historiquesoins()
{
    //dtor
}


/*
std::vector<DossierMedical*> historiquesoins::filtrerParDate(Patient* p, const Date& from, const Date& to)
{
    std::vector<DossierMedical*> resultat;

    if (!p) return resultat;

    std::string id = p->getIDpatient();
    auto it = historiqueParPatient.find(id);
    if (it = historiqueParPatient.end()) return resultat;

    for (auto* dm : it->second)
    {
        Date dateDM dm->getDateCreation();

        if (dateDM >= from && dateDM <= to)
        {
            resultat.push_back(dm)
        }
    }

    std::short(resulat.begin(), resultat.end(),
           [](DossierMedical* a, DossierMedical* b){
                return a->getDateCreation( < b->getDateCreation);
           });

    return resultat;
}
*/

