#pragma once
#include "Pet.h"

class Hamster : public Pet
{
public:
    Hamster(string name) : Pet(name) {}

    void Sound() override
    {
        cout << "Sound: Squeak!" << endl;
    }

    void Show() override
    {
        cout << "Hamster name: " << name << endl;
    }

    void Type() override
    {
        cout << "Type: Hamster" << endl;
    }
};