// Module012.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <windows.h>

#include "ServiceStation.h"

#include "PassengerCar.h"
#include "CargoCar.h"

int main()
{
    SetConsoleOutputCP(CP_UTF8); 

    ServiceStation<Car> passStation("PasStation", 5);
    ServiceStation<Car> cargoStation("CargoStation", 5);

    std::vector<std::string> passCarNumbers = { "123ABC", "000ABC", "111ABC", "222ABC", "333ABC", "444ABC" };
    for (const auto& num : passCarNumbers) 
    {
        passStation.addCar(std::make_shared<PassengerCar>(num));
    }

    std::vector<std::string> cargoCarNumbers = { "123CDE", "000CDE", "111CDE", "222CDE", "333CDE", "444CDE" };
    for (const auto& num : cargoCarNumbers) 
    {
        cargoStation.addCar(std::make_shared<CargoCar>(num));
    }

    passStation.repairAll();
    std::cout << "После ремонта пассажирских автомобилей:" << std::endl;
    passStation.displayGarage();

    cargoStation.repairAll();
    std::cout << "После ремонта грузовых автомобилей:" << std::endl;
    cargoStation.displayGarage();    
    
}


