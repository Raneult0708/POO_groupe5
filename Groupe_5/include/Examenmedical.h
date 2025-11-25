#ifndef EXAMENMEDICAL_H
#define EXAMENMEDICAL_H

#include <string>
//#include "Date.hpp"
//#include "ProfessionnelDeSante.hpp"

class ExamenMedical {
private:
    std::string idExamen;
    std::string typeExamen;
    //Date dateExamen;
    std::string resultat;
    //ProfessionnelDeSante realisePar;
    std::string fichierJoint;

public:
    // --- Constructeurs ---
    ExamenMedical() = default;

    /*ExamenMedical(const std::string& id,
                  const std::string& type,
                  const Date& date,
                  const std::string& resultat,
                  const ProfessionnelDeSante& pro,
                  const std::string& fichier);

    // --- Getters ---
    std::string getIdExamen() const;
    std::string getTypeExamen() const;
    Date getDateExamen() const;
    std::string getResultat() const;
    ProfessionnelDeSante getRealisePar() const;
    std::string getFichierJoint() const;

    // --- Setters ---
    void setIdExamen(const std::string& id);
    void setTypeExamen(const std::string& type);
    void setDateExamen(const Date& date);
    void setResultat(const std::string& res);
    void setRealisePar(const ProfessionnelDeSante& pro);
    void setFichierJoint(const std::string& fichier);
};

#endif*/
};
#endif // EXAMENMEDICAL_H