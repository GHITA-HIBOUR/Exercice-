#pragma once
#include "Voiture.h"

class Electrique :public virtual Voiture
{
protected:
    double quantiteCharge; 

public:
    Electrique(string ma, string mo, string mar, string mt, int nbp, double qc);
    virtual ~Electrique();

    double calculerCharge(double distance) const;
    void display() const override;
};


