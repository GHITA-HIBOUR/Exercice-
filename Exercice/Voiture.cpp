#include "Voiture.h"
#include <iostream>
using namespace std;

Voiture::Voiture(string ma, string mo, string mar, string mt, int nbp)
    : Vehicule(ma, mo, mar, mt), nbportes(nbp) {
}

Voiture::~Voiture() {
    cout << "Destruction d'une voiture" << endl;
}