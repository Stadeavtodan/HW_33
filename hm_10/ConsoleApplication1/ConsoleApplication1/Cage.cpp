#include "Cage.h"
#include "ZooException.h"

Cage::Cage()
{
	number = 0;
	maxQuantity = 2;
}

void Cage::setNumber(int number)
{
	this->number = number;
}

int Cage::getNumber() const
{
	return number;
}

void Cage::setMaxQuantity(int maxQuantity)
{
	this->maxQuantity = maxQuantity;
}

int Cage::getMaxQuantity() const
{
	return maxQuantity;
}

int Cage::getCurrentQuantity() const
{
	return animals.size();
}

bool Cage::addAnimal(const Animal& a)
{
	if (animals.size() >= maxQuantity) { throw MaxCapacityException(); }
	else if (a.getHunt()) {
		for (auto& x : animals) {
			if (!x.getHunt()) { throw PredatorException(); }
		}
	}
	else {
		for (auto& x : animals) {
			if (x.getHunt()) { throw PredatorException(); }
		}
	}
	animals.push_back(a);
	return true;
}

bool Cage::deleteAnimal(const string& name)
{
	for (size_t i = 0; i < animals.size(); i++) {
		if (animals[i].getName() == name) {
			animals.erase(animals.begin() + i);
			return true;
		}
	}
	return false;
}

Animal* Cage::findAnimal(const string& name)
{
	for (auto& a : animals) {
		if (a.getName() == name) { return &a; }
	}
	return nullptr;
}

void Cage::showInfo() const
{
	for (auto& a : animals) {
		cout << "Name: " << a.getName() << endl;
		cout << "Hunt: " << a.getHunt() << endl;
	}
}