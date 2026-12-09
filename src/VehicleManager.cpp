#include "VehicleManager.hpp"

#include <algorithm>
#include <iostream>
#include <iterator>

//add a vehicle
void VehicleManager::addVehicle(std::unique_ptr<Vehicle> vehicle)
{
    if(vehicle !=nullptr){
        vehicles.push_back(std::move(vehicle));
    }
}

//Display all vehicles
void VehicleManager::displayAllVehicles() const
{
    if(vehicles.empty()){
        std::cout<<"No vehicles registered.\n";
    }

    std::cout<<"\n===== Registered Vehicles =====\n";

    for (const auto& vehicle:vehicles){
        vehicle->displayVehicleInfo();
    }
}
//Find Vehicle by ID
Vehicle *VehicleManager::findVehicleById(int id)
{
    auto it=std::find_if(
        vehicles.begin(),
        vehicles.end(),
        [id](const std::unique_ptr<Vehicle> & vehicle){
            return vehicle->getVehicleId()==id;
        }
    );

    if(it!=vehicles.end()){
        return it->get();
    }

    return nullptr;

}

//Count vehicle size
std::size_t VehicleManager::getVehicleCount() const
{
    return vehicles.size();
}

//Sort Vehicles by manufacturing year
void VehicleManager::sortVehiclesByYear() 
{
    std::sort(
        vehicles.begin(),
        vehicles.end(),
        [](const std::unique_ptr<Vehicle>& lhs,const std::unique_ptr<Vehicle>& rhs){
            return lhs->getManufactureYear() < rhs->getManufactureYear();
        }
    );
}

//sort vehicles by Id
void VehicleManager::sortVehiclesById() 
{
    std::sort(
        vehicles.begin(),
        vehicles.end(),
        [](const std::unique_ptr<Vehicle>& lhs,const std::unique_ptr<Vehicle>& rhs){
            return lhs->getVehicleId()<rhs->getVehicleId();
        }
    );
}

// Display vehicles sorted by year
void VehicleManager::displayVehiclesSortedByYear() const
{
        std::cout << "\n===== Vehicles Sorted By Year =====\n";

    for (const auto& vehicle : vehicles)
    {
        std::cout << vehicle->getModel()
                  << " : "
                  << vehicle->getManufactureYear()
                  << '\n';
    }
}

void VehicleManager::displaySUVs() const
{
    for(const auto& vehicle:vehicles){
        if(vehicle->getVehiceleType()== VehicleType::SUV){
            vehicle->displayVehicleInfo();
        }
    }
}

std::size_t VehicleManager::countSUVs() const
{
    return std::count_if(
        vehicles.begin(),
        vehicles.end(),
        [](const std::unique_ptr<Vehicle> &vehicle){
            return vehicle->getVehiceleType() == VehicleType::SUV;
        }
    );
}

bool VehicleManager::allVehiclesAreActive() const
{
    return std::all_of(
        vehicles.begin(),
        vehicles.end(),
        [](const std::unique_ptr<Vehicle> &vehicle){
            return vehicle->getStatus();
        }
    );
}

bool VehicleManager::hasSuv() const
{
    return std::any_of(
        vehicles.begin(),
        vehicles.end(),
        [](const std::unique_ptr<Vehicle> &vehicle){
            return vehicle->getVehiceleType()== VehicleType::SUV;
        }
    );
}
