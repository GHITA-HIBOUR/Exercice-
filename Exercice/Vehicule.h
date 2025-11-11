#pragma once
#include <iostream>
using namespace std;


    class Vehicule {
    protected:
        string matricule;
        string modele;
        string marque;
        string moteur;

    public:
        Vehicule();
        Vehicule(string ma, string mo, string mar, string mt);
        virtual ~Vehicule();
        virtual void display() const = 0;
        virtual void demarrer() const;
        virtual void avancer() const;
        virtual void freiner() const;
    };


