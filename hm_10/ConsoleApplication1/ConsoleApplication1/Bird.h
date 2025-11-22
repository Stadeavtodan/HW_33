#pragma once
#include "Animal.h"
class Bird : public Animal
{
private:
	float speedOfFly;
public:
	Bird();
	Bird(string name, bool hunt, float speedOfFly);

	void setSpeedOfFly(float speedOfFly);
	float getSpeedOfFly()const;

	void showAbout() override;
};

