#include <iostream>
#include "Statistiques.h"

using namespace std;

int main() {
    // Test de la classe
    Statistiques stats1;
    cout << stats1.afficher() << endl;

    Statistiques stats2(150, 100, 20, 30, 500, 3000);
    cout << stats2.afficher() << endl;

    // Test des setters
    stats1.setNombrePatients(50);
    stats1.setNombreConsultations(1500);
    cout << stats1.afficher() << endl;

    // Test du constructeur de copie
    Statistiques stats3 = stats2;
    cout << "Copie: " << endl << stats3.afficher() << endl;

    return 0;
}
