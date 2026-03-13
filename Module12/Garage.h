#pragma once

#include <vector>
#include <memory>

template <typename T>
class Garage
{
public:
    void storeCar(const std::shared_ptr<T>& car) 
    {
        _storedCars.push_back(car);
    }

    void displayAll() const 
    {
        std::cout << "Гараж содержит " << _storedCars.size() << " машин(ы):" << std::endl;
        for (const auto& car : _storedCars)
        {
            std::cout << *car << std::endl;
        }
        std::cout << std::endl;
    }

private:
    std::vector<std::shared_ptr<T>> _storedCars;
};