#pragma once
#include "Animal.h"
class Fish : public Animal
{
private:
	bool deepWater;

public:
	Fish();
	Fish(string name, bool hunt, bool deepWater);

	void setDeepWater(bool deepWater);
	bool getDeepWater()const;

	void showAbout() override;
};