#include "vehicles.hpp"
#include <iostream>

int main()
{
    Vehicles::Car car1("Red", 4, "Toyota", 5);
    std::cout << "Toyota color: " << car1.getColor() << std::endl;
    std::cout << "Toyota brand: " << car1.getBrand() << std::endl;
    std::cout << "Number of passengers: " << car1.getNrPassengers() << std::endl;

    Vehicles::Car car2("Blue", 4, "Honda", 4);
    car2 = car1; 
    std::cout << "Honda color: " << car2.getColor() << std::endl;
    std::cout << "Honda brand: " << car2.getBrand() << std::endl;

    Vehicles::Car car3("Green", 4, "Ford", 5);
    car3 = std::move(car1);
    std::cout << "Ford color: " << car3.getColor() << std::endl;    
    std::cout << "Ford brand: " << car3.getBrand() << std::endl;

    Vehicles::Bus bus1("Blue", 6, 40, 10000);
    std::cout << "Bus color: " << bus1.getColor() << std::endl;
    std::cout << "Number of wheels: " << bus1.getNrWheels() << std::endl;       

    Vehicles::IVehicle* vehicle1 = &car1;
    std::cout << "Vehicle color " << vehicle1->getColor() << std::endl;
    std::cout << "Number of wheels: " << vehicle1->getNrWheels() << std::endl;
    std::cout << "Vehicle brand: " << static_cast<Vehicles::Car*>(vehicle1)->getBrand() << std::endl;


    Vehicles::IVehicle* vehicle2 = &bus1;
    std::cout << "Vehicle color: " << vehicle2->getColor() << std::endl;
    std::cout << "Number of wheels: " << vehicle2->getNrWheels() << std::endl;
    return 0;
}git 