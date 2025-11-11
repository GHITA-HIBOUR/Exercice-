#pragma once
#include <iostream>
using namespace std;
#include "Voiture.h"
class Classic : public virtual Voiture
{
protected:
    double quantiteFuel;

public:
    Classic(string ma, string mo, string mar, string mt, int nbp, double qf);
    virtual ~Classic();
    double calculerFuel(double distance) const;
    void display() const override;
};



