
#include "vehicles.hpp";
namespace Vehicles {
Vehicle::Vehicle(const std::string& color, int nrWheels): color_(color), nrWheels_(nrWheels) {}

Car::Car(const std::string& color, int nrWheels, const std::string& brand, int nrPassengers):
    Vehicle(color, nrWheels), brand_(brand), nrPassengers_(nrPassengers) {}

Car& Car::operator=(const Car& other) {
    if (this != &other) {
        Vehicle::operator=(other); 
        brand_ = other.brand_;
        nrPassengers_ = other.nrPassengers_;
    }
    return *this;
}

Car& Car::operator=(Car&& other) noexcept {
    if (this != &other) {
        Vehicle::operator=(std::move(other)); 
        brand_ = std::move(other.brand_);
        nrPassengers_ = other.nrPassengers_;
    }
    return *this;
}

Bus::Bus(const std::string& color, int nrWheels, int nrSeats, int weight):
    Vehicle(color, nrWheels), nrSeats_(nrSeats), weight_(weight) {} 

}