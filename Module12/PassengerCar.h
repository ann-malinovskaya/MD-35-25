#pragma once

#include "Car.h"

class PassengerCar : public Car
{
public: 
	PassengerCar(const std::string number) : Car("Passenger Car", number) {}
};
