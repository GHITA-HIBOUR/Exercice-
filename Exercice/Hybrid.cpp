#include "Hybrid.h"


Hybrid::Hybrid(string ma, string mo, string mar, string mt, int nbp, double qf, double qc)
    : Vehicule(ma, mo, mar, mt),
     Voiture(ma, mo, mar, mt, nbp),
    Classic(ma, mo, mar, mt, nbp, qf),
    Electrique(ma, mo, mar, mt, nbp, qc) {
}

Hybrid::~Hybrid() {
    cout << "Destruction de la voiture hybride" << endl;
}

void Hybrid::display() const {
    cout << "<<< Voiture Hybride >>>" << endl;
    cout << "Matricule: " <<this-> matricule << endl;
    cout << "Modele: " << this->modele << endl;
    cout << "Marque: " << this->marque << endl;
    cout << "Moteur: " << this->moteur << endl;
    cout << "Portes: " << this->nbportes << endl;
    cout << "Fuel: " << this->quantiteFuel << " L" << endl;
    cout << "Charge: " << this->quantiteCharge << " %" << endl;
}