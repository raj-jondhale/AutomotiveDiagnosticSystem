#include "VehicleManager.hpp"

#include <algorithm>
#include <iostream>

//add a vehicle
void VehicleManager::addVehicle(const Vehicle &vehicle)
{
    vehicles.push_back(vehicle);
}

//Display all vehicles
void VehicleManager::displayAllVehicles() const
{
    if(vehicles.empty()){
        std::cout<<"No vehicles registered.\n";
    }

    std::cout<<"\n===== Registered Vehicles =====\n";

    for (const auto& vehicle:vehicles){
        vehicle.displayVehicleInfo();
    }
}

Vehicle *VehicleManager::findVehicleById(int id)
{
    auto it=std::find_if(
        vehicles.begin(),
        vehicles.end(),
        [id](const Vehicle& vehicle){
            return vehicle.getVehicleId()==id;
        }
    );

    if(it!=vehicles.end()){
        return &(*it);
    }

    return nullptr;

}

std::size_t VehicleManager::getVehicleCount() const
{
    return vehicles.size();
}
