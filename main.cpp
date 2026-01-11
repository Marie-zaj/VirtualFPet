#include <iostream>
#include "Dog.h"
#include "Cat.h"
#include "Parrot.h"
#include "Hamster.h"
using namespace std;

int main()
{
    Pet* pets[4];

    pets[0] = new Dog("Rex");
    pets[1] = new Cat("Murka");
    pets[2] = new Parrot("Kesha");
    pets[3] = new Hamster("Puffy");

    for (int i = 0; i < 4; i++)
    {
        pets[i]->Show();
        pets[i]->Type();
        pets[i]->Sound();
        cout << "-----------------" << endl;
    }

    for (int i = 0; i < 4; i++)
    {
        delete pets[i];
    }
    return 0;
}