#pragma once
#include <iostream>
#include <string>
using namespace std;

class Pet
{
protected:
    string name;
public:
    Pet(string name)
    {
        this->name = name;
    }

    virtual void Sound()
    {
        cout << "Animal makes a sound" << endl;
    }

    virtual void Show()
    {
        cout << "Name: " << name << endl;
    }

    virtual void Type()
    {
        cout << "Type: Pet" << endl;
    }

    virtual ~Pet() {}
};