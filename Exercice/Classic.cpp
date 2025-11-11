#include "Classic.h"


Classic::Classic(string ma, string mo, string mar, string mt, int nbp, double qf)
    : Voiture(ma, mo, mar, mt, nbp),quantiteFuel(qf) {
}

Classic::~Classic() {
    cout << "Destruction de la voiture classique" << endl;
}

double Classic::calculerFuel(double distance) const {
    double co = distance * 0.07; 
    return this->quantiteFuel - co;
}

void Classic::display() const
{
    cout << "=== Voiture Classique ===" << endl;
    cout << "Matricule: " << matricule << endl;
    cout << "Modele: " << modele << endl;
    cout << "Marque: " << marque << endl;
    cout << "Moteur: " << moteur << endl;
    cout << "Portes: " << nbportes << endl;
    cout << "Quantite de fuel: " << quantiteFuel << " L" << endl;
}

   