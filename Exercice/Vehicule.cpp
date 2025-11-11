#include "Vehicule.h"


Vehicule::Vehicule()
{
    this->marque = "Inconnue";
    this->modele = "Inconnu";
    this->matricule = "0000";
    this->moteur = "Standard";
}

Vehicule::Vehicule(string ma, string mo, string mar, string mt)
    : matricule(ma), modele(mo), marque(mar), moteur(mt) {
}

Vehicule::~Vehicule() {
    cout << "Destruction du vehicule " << matricule << endl;
}

void Vehicule::demarrer() const {
    cout << this->marque << " " << this->modele << " demarre le moteur " << moteur << endl;
}

void Vehicule::avancer() const {
    cout << this->marque << " " << this->modele << " avance..." << endl;
   
}

void Vehicule::freiner() const {
    cout << this->marque << " " << this->modele << " freine." << endl;
}