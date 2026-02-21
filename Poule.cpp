#include "Poule.h"
#include <iostream>
using namespace std;

Poule::Poule(double p,int n) : Animal(p){
        nbrOeufs = n;
}

Poule::~Poule(){
    cout<< "Destructeur de Poule "<<endl;
}

void Poule::faireUnSon() const{
        cout<< "la poule "<<id<<" fait : cot cot"<<endl;
}

void Poule::seDeplacer(){
    if(energie >= 2)
        energie-=2;
}

void Poule::afficher() const{
    Animal::afficher();
    cout << "Nombre d'oeufs: " << nbrOeufs <<endl;
}
