#ifndef ANTECEDENT_HPP
#define ANTECEDENT_HPP

#include <string>
#include "Date.hpp"
#include "ProfessionnelDeSante.hpp"

class Antecedent {
private:
    std::string idAntecedent;
    std::string type;
    std::string description;
    Date date;
    ProfessionnelDeSante ajoutePar;

public:
    // --- Constructeurs ---
    Antecedent() = default;

    Antecedent(const std::string& id,
               const std::string& type,
               const std::string& description,
               const Date& date,
               const ProfessionnelDeSante& pro);

    // --- Getters ---
    std::string getIdAntecedent() const;
    std::string getType() const;
    std::string getDescription() const;
    Date getDate() const;
    ProfessionnelDeSante getAjoutePar() const;

    // --- Setters ---
    void setType(const std::string& type);
    void setDescription(const std::string& description);
    void setDate(const Date& date);
    void setAjoutePar(const ProfessionnelDeSante& pro);
};

#endif
