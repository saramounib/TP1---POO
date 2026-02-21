#include "Animal.h"
#include "Chat.h"
#include "Poule.h"
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<Animal*> zoo;

    zoo.push_back(new Chat(3,"siamois"));
    zoo.push_back(new Poule(1.5,13));
    zoo.push_back(new Chat(5.5,"persan"));

    cout<< "Appel aux methodes"<<endl<<endl;
    for(auto x:zoo){
        x->faireUnSon();
        x->manger();
        x->seDeplacer();
        x->afficher();
        cout<<endl;
    }

    cout<< "Appel aux destructeurs"<<endl<<endl;
    for(auto x:zoo){
        delete x;
        cout<<endl;
    }
    zoo.clear();
}
