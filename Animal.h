#pragma once

class Animal{

protected:
    int id;
    double poids;
    int energie;
    static int idCourant; //variable de la classe

public:
    Animal(double,int e=5);
    virtual ~Animal();
    virtual void faireUnSon() const = 0;//Methode abstraite
    virtual void manger();
    virtual void seDeplacer();
    virtual void afficher() const;
};
