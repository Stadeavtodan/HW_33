#include <iostream>
#include "Animal.h"
#include "Bird.h"
#include "Cage.h"
#include "NameException.h"
#include "ZooException.h"
using namespace std;

int main()
{
    Cage cage;

    try {
        Bird a1("", false, 35.5);
        cage.addAnimal(a1);
    }
    catch (const NameException& e) {
        cout << "Неможливо створити тварину - не вказана назва\n";
    }
}