#include "Ssavec.h"

Ssavec::Ssavec()
{
    placeOfLive = "undefined";
}

Ssavec::Ssavec(string name, bool hunt, string placeOfLive)
    :Animal(name, hunt)
{
    this->placeOfLive = placeOfLive;
}

void Ssavec::setPlaceOfLive(string placeOfLive)
{
    this->placeOfLive = placeOfLive;
}

string Ssavec::getPlaceOfLive() const
{
    return placeOfLive;
}

void Ssavec::showAbout()
{
    cout << "Name: " << name << endl;
    cout << "Hunt: " << hunt << endl;
    cout << "Place of live: " << placeOfLive << endl;
}
