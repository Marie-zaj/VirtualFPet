#pragma once
#include "Pet.h"

class Parrot : public Pet
{
public:
    Parrot(string name) : Pet(name) {}

    void Sound() override
    {
        cout << "Sound: Squawk!" << endl;
    }

    void Show() override
    {
        cout << "Parrot name: " << name << endl;
    }

    void Type() override
    {
        cout << "Type: Parrot" << endl;
    }
};