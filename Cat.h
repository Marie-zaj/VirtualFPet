#pragma once
#include "Pet.h"

class Cat : public Pet
{
public:
    Cat(string name) : Pet(name) {}

    void Sound() override
    {
        cout << "Sound: Meow!" << endl;
    }

    void Show() override
    {
        cout << "Cat name: " << name << endl;
    }

    void Type() override
    {
        cout << "Type: Cat" << endl;
    }
};
