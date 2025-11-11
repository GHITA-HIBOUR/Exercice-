#pragma once
#include "Vehicule.h"

class Voiture : public virtual Vehicule {
protected:

    int nbportes;

public:
    Voiture(string ma, string mo, string mar, string mt, int p);
    virtual ~Voiture();
    virtual void display() const = 0; 
};

