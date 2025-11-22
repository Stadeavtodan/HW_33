#pragma once
#include <string>

class ZooException {
public:
	virtual std::string showMessage() const = 0;
	virtual ~ZooException(){ }
};

class PredatorException : public ZooException {
	std::string showMessage() const override {
		return "Error: impossible to add predator to unprepator animal!!!";
	}
};

class MaxCapacityException : public ZooException {
	std::string showMessage() const override {
		return "Error: max capacity!!!";
	}
};