#pragma once

#include "Animal.h"

class Poule : public Animal{

private:
    int nbrOeufs;

public:
    Poule(double,int);
    ~Poule();
    void faireUnSon() const override;
    void seDeplacer() override;
    void afficher() const override;
};
