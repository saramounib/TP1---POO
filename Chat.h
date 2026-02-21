#pragma once

#include "Animal.h"
#include <string>

class Chat : public Animal {

private:
    std::string race;

public:
    Chat(double,std::string);
    ~Chat();
    void faireUnSon() const override;
    void manger() override;
    void afficher() const override;
};
