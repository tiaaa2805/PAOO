#include "vehicles.hpp";

Vehicle::Vehicle(const std::string& color, int nrWheels): color_(color), nrWheels_(nrWheels) {}

Car::Car(const std::string& color, int nrWheels, const std::string& brand, int nrPassengers):
    Vehicle(color, nrWheels), brand_(brand), nrPassengers_(nrPassengers) {}

Bus::Bus(const std::string& color, int nrWheels, int nrSeats, int weight):
    Vehicle(color, nrWheels), nrSeats_(nrSeats), weight_(weight) {}