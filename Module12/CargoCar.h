#pragma once

#include "Car.h"

class CargoCar : public Car
{
public:
	CargoCar(const std::string number) : Car("Cargo Car", number) {}
};
