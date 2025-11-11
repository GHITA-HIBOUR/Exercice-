#pragma once
#include "Classic.h"
#include "Electrique.h"
#include <iostream>
using namespace std;

class Hybrid : public Classic, public Electrique {
public:
    Hybrid(string ma, string mo, string mar, string mt, int nbp, double qf, double qc);
    virtual ~Hybrid();
   void display() const override;
};

