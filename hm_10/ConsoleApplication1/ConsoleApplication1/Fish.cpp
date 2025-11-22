#include "Fish.h"

Fish::Fish()
{
    deepWater = true;
}

Fish::Fish(string name, bool hunt, bool deepWater)
    :Animal(name, hunt)
{
    this->deepWater = deepWater;
}

void Fish::setDeepWater(bool deepWater)
{
    this->deepWater = deepWater;
}

bool Fish::getDeepWater() const
{
    return deepWater;
}

void Fish::showAbout()
{
    cout << "Name: " << name << endl;
    cout << "Hunt: " << hunt << endl;
    cout << "Deep water: " << deepWater << endl;
}