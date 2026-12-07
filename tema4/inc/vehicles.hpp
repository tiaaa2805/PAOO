#ifndef VEHICLES_HPP
#define VEHICLES_HPP
#include<string>
namespace Vehicles {
class IVehicle{
    public:
        virtual std::string getColor() const = 0;
        virtual int getNrWheels() const = 0;
        virtual ~IVehicle() = default;
};

class Vehicle: public IVehicle{
    private:
        std::string color_;
        int nrWheels_;
    public:
        Vehicle(const std::string& color, int nrWheels);
        std::string getColor() const override {return color_;}
        int getNrWheels() const override {return nrWheels_;}
};

class Car: public Vehicle{
    private:
        std::string brand_;
        int nrPassengers_;
    public:
        Car(const std::string& color, int nrWheels, const std::string& brand, int nrPassengers);
        Car& operator=(const Car& other);
        Car& operator=(Car && other)noexcept;
        std::string getBrand() const {return brand_;}
        int getNrPassengers() const {return nrPassengers_;}
};
class Bus: public Vehicle{
    private:
        int nrSeats_;
        int weight_;    
    public:
        Bus(const std::string& color, int nrWheels, int nrSeats, int weight);
        int getNrSeats() const {return nrSeats_;}
        int getWeight() const {return weight_;}
};
} 
#endif
