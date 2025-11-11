#include "Electrique.h"
#include <iostream>
using namespace std;

Electrique::Electrique(string ma, string mo, string mar, string mt, int nbp, double qc)
    : Voiture(ma, mo, mar, mt, nbp), quantiteCharge(qc)
{
}


Electrique::~Electrique() {
    cout << "Destruction de la voiture electrique" << endl;
}

double Electrique::calculerCharge(double distance) const {
    double p = distance * 0.2; 
    return this->quantiteCharge - p;
}

void Electrique::display() const {
    cout << "Voiture Electrique " << endl;
    cout << "Matricule: " << this->matricule << endl;
    cout << "Modele: " << this->modele << endl;
    cout << "Marque: " << this->marque << endl;
    cout << "Moteur: " << this->moteur << endl;
    cout << "Portes: " << this->nbportes << endl;
    cout << "Quantite de charge: " << this->quantiteCharge << " %" << endl;
}