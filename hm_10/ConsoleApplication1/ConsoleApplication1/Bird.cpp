#include "Bird.h"

Bird::Bird()
{
    speedOfFly = 0;
}

Bird::Bird(string name, bool hunt, float speedOfFly)
    :Animal(name, hunt)
{
    this->speedOfFly = speedOfFly;
}

void Bird::setSpeedOfFly(float speedOfFly)
{
    this->speedOfFly = speedOfFly;
}

float Bird::getSpeedOfFly() const
{
    return speedOfFly;
}

void Bird::showAbout()
{
    cout << "Name: " << name << endl;
    cout << "Hunt: " << hunt << endl;
    cout << "Speed of fly: " << speedOfFly << endl;
}
