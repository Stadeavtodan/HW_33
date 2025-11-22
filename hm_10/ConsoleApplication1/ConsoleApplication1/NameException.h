#pragma once
#include "ZooException.h"
class NameException : public ZooException
{
private:
	std::string message;

public:
	NameException(const std::string& msg) : message(msg){}
	std::string showMessage() const override { return message; }
};