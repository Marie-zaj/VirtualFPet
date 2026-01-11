#pragma once
#include "Pet.h"

class Dog : public Pet
{
public:
    Dog(string name) : Pet(name) {}

    void Sound() override
    {
        cout << "Sound: Woof!" << endl;
    }

    void Show() override
    {
        cout << "Dog name: " << name << endl;
    }

    void Type() override
    {
        cout << "Type: Dog" << endl;
    }
};