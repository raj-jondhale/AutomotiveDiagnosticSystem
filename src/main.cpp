#include <iostream>
#include "Vehicle.hpp"
#include "VehicleManager.hpp"

int main()
{
    Vehicle vehicle1{
        101,
        "Tata Nexon",
        2024,
        VehicleType::SUV
    };

    Vehicle vehicle2{
        102,
        "Mahindra XUV400",
        2025,
        VehicleType::Electric
    };

    Vehicle vehicle3{
        103,
        "Hyundai i20",
        2023,
        VehicleType::Hatchback
    };

    //Create VehicleManager object
    VehicleManager manager;

    //Register vehicles
    manager.addVehicle(vehicle1);
    manager.addVehicle(vehicle2);
    manager.addVehicle(vehicle3);

    //Display registered vehicles
    manager.displayAllVehicles();

    //Display total count
    std::cout<<"\nTotal Vehicles:"
             <<manager.getVehicleCount()
             <<"\n";

    //Search vehicle

    int searchID=102;

    Vehicle* foundVehicle=manager.findVehicleById(searchID);

    if(foundVehicle!=nullptr){
        std::cout<<"\nVehicle with ID"
            <<searchID
            <<" found.\n";

        foundVehicle->displayVehicleInfo();
    }else{
        std::cout<<"\nVehicle not found.\n";
        return 0;
    }




    return 0;
}
