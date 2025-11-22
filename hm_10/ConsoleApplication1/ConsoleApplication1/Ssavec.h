#pragma once
#include "Animal.h"
class Ssavec : public Animal
{
private:
	string placeOfLive;

public:
	Ssavec();
	Ssavec(string name, bool hunt, string placeOfLive);

	void setPlaceOfLive(string placeOfLive);
	string getPlaceOfLive()const;

	void showAbout() override;
};