#include "Vehicle.hpp"
#include <iostream>
#include <stdexcept>

Vehicle::Vehicle(int id, const std::string &modelName, int year, VehicleType type) : vehicleId(id), model(modelName), manufacturYear(year), vehicleType(type), isActive(true)
{
    if (id <= 0 || modelName.empty() || year < 1886)
    {
        throw std::invalid_argument("Invalid vehicle details");
    }
}

int Vehicle::getVehicleId() const
{
    return vehicleId;
}

std::string Vehicle::getModel() const
{
    return model;
}

int Vehicle::getManufactureYear() const
{
    return manufacturYear;
}

VehicleType Vehicle::getVehiceleType() const
{
    return vehicleType;
}

bool Vehicle::getStatus() const
{
    return isActive;
}

void Vehicle::deactiveVehicle()
{
    isActive = false;
}

void Vehicle::displayVehicleInfo() const
{
    std::cout << "\n===== Vehicle Information =====\n";

    std::cout << "Vehicle ID :" << vehicleId << "\n";
    std::cout << "Vehcile Model: " << model << "\n";
    std::cout << "Manufacture Year: " << manufacturYear << "\n";
    std::cout << "Vehicle Type: ";

    switch (vehicleType)
    {
    case VehicleType::Sedan:
        std::cout << "Sedan";
        break;

    case VehicleType::SUV:
        std::cout << "SUV";
        break;

    case VehicleType::Hatchback:
        std::cout << "Hatchback";
        break;

    case VehicleType::Truck:
        std::cout << "Truck";
        break;

    case VehicleType::Electric:
        std::cout << "Electric";
    }

    std::cout << "\n";

    std::cout << "Vehicle Status : "
              << (isActive ? "Active" : "Inactive")
              << "\n";
}
