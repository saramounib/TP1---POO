#include "Chat.h"
#include <iostream>
#include <string>
using namespace std;

Chat::Chat(double p,string r) : Animal(p){
        race = r;
}

Chat::~Chat(){
    cout<< "Destructeur de Chat "<<endl;
}

void Chat::faireUnSon() const{
        cout<< "le chat "<<id<<" fait : miaou"<<endl;
}

void Chat::manger(){
    if(energie < 10)
        energie+=4;
}

void Chat::afficher() const{
    Animal::afficher();
    cout << "Race : " << race <<endl;
}
