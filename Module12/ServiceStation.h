#pragma once

#include <memory>

#include "Garage.h"

template <typename T>
class ServiceStation
{
public:
	ServiceStation(const std::string& name, size_t carsLimit) : _name(name), CARS_LIMIT(carsLimit) {}

	std::string name() const { return _name; }

	bool addCar(const std::shared_ptr<T>& car)
	{
		if (_cars.size() < CARS_LIMIT)
		{
			std::cout << "Станция \"" << _name << "\": добавлен автомобиль\n" << *car << std::endl << std::endl;
			_cars.push_back(car);
			return true;
		}
		else
		{
			std::cout << "Станция \"" << _name << "\":\nНе удалось добавить машину.Превышен лимит(" << CARS_LIMIT << ")" << std::endl << std::endl;
			return false;
		}
	}

	void repairAll()
	{
		for (auto& car : _cars)
		{
			car->repair();
			garage.storeCar(car); 
		}
		_cars.clear(); 
	}

	void displayGarage() const
	{
		std::cout << "Станция \"" << _name << "\"" << std::endl;
		garage.displayAll();
	}

private:
	std::string _name;
	std::vector<std::shared_ptr<T>> _cars;
	const size_t CARS_LIMIT;

	Garage<T> garage;
};
