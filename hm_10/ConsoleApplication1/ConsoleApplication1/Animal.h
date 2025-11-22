#pragma once
#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
	string name;
	bool hunt;
public:
	Animal();
	Animal(string name, bool hunt);

	void setName(string name);
	string getName()const;
	void setHunt(bool hunt);
	bool getHunt()const;

	virtual void showAbout() = 0;
	~Animal() = default;
};