#pragma once
#include <iostream>

class Car
{
public:
	Car(const std::string& name, const std::string& number) : _name(name), _number(number) {}
	virtual ~Car() = default;

	void repair() 
	{ 
		_isRepaired = true; 
	}

	std::string name() const { return _name; }
	std::string number() const { return _number;  }	

private: 
	std::string _name;
	std::string _number;
	bool _isRepaired = false;
};

std::ostream& operator<<(std::ostream& os, const Car& car)
{
	os << "Название: " << car.name() << ", "
		<< "Номер: " << car.number();
	return os;
}
