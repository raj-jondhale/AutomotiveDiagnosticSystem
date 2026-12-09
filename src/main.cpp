#include <iostream>
#include "Vehicle.hpp"
#include "VehicleManager.hpp"

int main()
{
    // Create VehicleManager object
    VehicleManager manager;

    // Register vehicles
    manager.addVehicle(std::make_unique<Vehicle>(101,
                                                 "Tata Nexon",
                                                 2024,
                                                 VehicleType::SUV));
    manager.addVehicle(std::make_unique<Vehicle>(102,
                                                 "Mahindra XUV400",
                                                 2025,
                                                 VehicleType::Electric));
    manager.addVehicle(std::make_unique<Vehicle>(103,
                                                 "Hyundai i20",
                                                 2023,
                                                 VehicleType::Hatchback));

    // Display registered vehicles
    std::cout<<"\n--- All vehicles ---\n";
    manager.displayAllVehicles();

    // Display total count
    std::cout << "\nTotal Vehicles:"
              << manager.getVehicleCount()
              << "\n";

    // Search vehicle
    std::cout<<"\n--- Search Vehicle ---\n";
    int searchID = 102;

    Vehicle *foundVehicle = manager.findVehicleById(searchID);

    if (foundVehicle != nullptr)
    {
        std::cout << "\nVehicle with ID"
                  << searchID
                  << " found.\n";

        foundVehicle->displayVehicleInfo();
    }
    else
    {
        std::cout << "\nVehicle not found.\n";
        return 0;
    }

    // // Display all registered vehicles
    // manager.displayAllVehicles();

    // Sort by manufacturing year
    manager.sortVehiclesByYear();

    // Display sorted vehicles
    std::cout<<"\n--- Sort by manufacutre year ---\n";
    manager.displayVehiclesSortedByYear();

    // Display only SUVs
    manager.displaySUVs();

    std::cout << "Total SUVs: "
              << manager.countSUVs()
              << "\n";

    std::cout << "All Vehicles Active: "
              << (manager.allVehiclesAreActive() ? "Yes" : "No")
              << '\n';

    if (manager.hasSuv())
    {
        std::cout << "SUV is available.\n";
    }
    else
    {
        std::cout << "No SUV registered.\n";
    }

    return 0;
}
