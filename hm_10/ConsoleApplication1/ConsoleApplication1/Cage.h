#pragma once
#include "Animal.h"
#include <vector>

class Cage
{
private:
	int number;
	int maxQuantity;
	vector<Animal> animals;

public:
	Cage();

	void setNumber(int number);
	int getNumber()const;
	void setMaxQuantity(int maxQuantity);
	int getMaxQuantity()const;
	int getCurrentQuantity()const;

	bool addAnimal(const Animal& a);
	bool deleteAnimal(const string& name);
	Animal* findAnimal(const string& name);
	void showInfo()const;
};