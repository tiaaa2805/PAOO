#include "vehicles.hpp"
#include <iostream>

int main()
{
    Car car1("Red", 4, "Toyota", 5);
    std::cout << "Car color: " << car1.getColor() << std::endl;
    std::cout << "Car brand: " << car1.getBrand() << std::endl;
    std::cout << "Number of passengers: " << car1.getNrPassengers() << std::endl;

    Bus bus1("Blue", 6, 40, 10000);
    std::cout << "Bus color: " << bus1.getColor() << std::endl;
    std::cout << "Number of wheels: " << bus1.getNrWheels() << std::endl;       

    IVehicle* vehicle1 = &car1;
    std::cout << "Vehicle color " << vehicle1->getColor() << std::endl;
    std::cout << "Number of wheels: " << vehicle1->getNrWheels() << std::endl;
    std::cout << "Vehicle brand: " << static_cast<Car*>(vehicle1)->getBrand() << std::endl;


    IVehicle* vehicle2 = &bus1;
    std::cout << "Vehicle color: " << vehicle2->getColor() << std::endl;
    std::cout << "Number of wheels: " << vehicle2->getNrWheels() << std::endl;
    return 0;
}