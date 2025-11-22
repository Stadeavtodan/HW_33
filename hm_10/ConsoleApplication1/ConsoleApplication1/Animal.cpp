#include "Animal.h"
#include "NameException.h"

Animal::Animal()
{
    name = "undefined";
    hunt = true;
}

Animal::Animal(string name, bool hunt)
{
    if (name.empty()) { throw NameException("empty name of animal"); }
    this->name = name;
    this->hunt = hunt;
}

void Animal::setName(string name)
{
    if (name.empty()) { throw NameException("empty name of animal"); }
    this->name = name;
}

string Animal::getName() const
{
    return name;
}

void Animal::setHunt(bool hunt)
{
    this->hunt = hunt;
}

bool Animal::getHunt() const
{
    return hunt;
}
