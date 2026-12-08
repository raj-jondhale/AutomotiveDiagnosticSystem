#include <iostream>
#include "Vehicle.hpp"
int main()
{
    Vehicle vehicle{
        101,
        "Tata Nexon",
        2024,
        VehicleType::SUV
    };

    vehicle.displayVehicleInfo();

    return 0;
}
