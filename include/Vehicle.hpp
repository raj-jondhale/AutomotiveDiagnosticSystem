#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include <string>

enum class VehicleType
{
    Sedan,
    SUV,
    Hatchback,
    Truck,
    Electric
};

class Vehicle
{
private:
    int vehicleId;
    std::string model;
    int manufacturYear;
    VehicleType vehicleType;
    bool isActive;

public:
    Vehicle(int id,const std::string& modelName,int year,VehicleType type);

    int getVehicleId()const;

    std::string getModel() const;

    int getManufactureYear() const;

    VehicleType getVehiceleType() const;

    bool getStatus() const;

    void deactiveVehicle() ;

    void displayVehicleInfo() const;
};

#endif // VEHICLE_HPP
