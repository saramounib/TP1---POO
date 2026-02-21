#include "Animal.h"
#include <iostream>
using namespace std;

int Animal::idCourant = 0;

Animal::Animal(double p, int e){
        id = ++idCourant;
        poids = p;
        energie = e;
}

Animal::~Animal(){
    cout<< "Destructeur de Animal "<<endl;
}

void Animal::manger(){
    if(energie < 10)
        energie++;
}

void Animal::seDeplacer(){
    if(energie > 0)
        energie--;
}

void Animal::afficher() const{
    cout << "Id : " << id <<endl;
    cout << "Poids : " << poids <<endl;
    cout << "Energie : " << energie <<endl;
}
