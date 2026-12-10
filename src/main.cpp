#include <iostream>
#include "Vehicle.hpp"
#include "VehicleManager.hpp"
#include "DiagnosticLog.hpp"
#include "DiagnosticReport.hpp"
#include "Sensor.hpp"

int main()
{
    // // Create VehicleManager object
    // VehicleManager manager;

    // // Register vehicles
    // manager.addVehicle(std::make_unique<Vehicle>(101,
    //                                              "Tata Nexon",
    //                                              2024,
    //                                              VehicleType::SUV));
    // manager.addVehicle(std::make_unique<Vehicle>(102,
    //                                              "Mahindra XUV400",
    //                                              2025,
    //                                              VehicleType::Electric));
    // manager.addVehicle(std::make_unique<Vehicle>(103,
    //                                              "Hyundai i20",
    //                                              2023,
    //                                              VehicleType::Hatchback));

    // // Display registered vehicles
    // std::cout<<"\n--- All vehicles ---\n";
    // manager.displayAllVehicles();

    // // Display total count
    // std::cout << "\nTotal Vehicles:"
    //           << manager.getVehicleCount()
    //           << "\n";

    // // Search vehicle
    // std::cout<<"\n--- Search Vehicle ---\n";
    // int searchID = 102;

    // Vehicle *foundVehicle = manager.findVehicleById(searchID);

    // if (foundVehicle != nullptr)
    // {
    //     std::cout << "\nVehicle with ID"
    //               << searchID
    //               << " found.\n";

    //     foundVehicle->displayVehicleInfo();
    // }
    // else
    // {
    //     std::cout << "\nVehicle not found.\n";
    //     return 0;
    // }

    // // // Display all registered vehicles
    // // manager.displayAllVehicles();

    // // Sort by manufacturing year
    // manager.sortVehiclesByYear();

    // // Display sorted vehicles
    // std::cout<<"\n--- Sort by manufacutre year ---\n";
    // manager.displayVehiclesSortedByYear();

    // // Display only SUVs
    // manager.displaySUVs();

    // std::cout << "Total SUVs: "
    //           << manager.countSUVs()
    //           << "\n";

    // std::cout << "All Vehicles Active: "
    //           << (manager.allVehiclesAreActive() ? "Yes" : "No")
    //           << '\n';

    // if (manager.hasSuv())
    // {
    //     std::cout << "SUV is available.\n";
    // }
    // else
    // {
    //     std::cout << "No SUV registered.\n";
    // }

    // DiagnosticLog log1(101);

    // log1.addMessage("Engine Temperature is high");
    // log1.addMessage("Battery voltage is low");

    // std::cout<<"\n--- Original Log ---\n";
    // log1.display();

    // DiagnosticLog log2(std::move(log1));

    // std::cout<<"\n--- Moved Log ---\n";
    // log2.display();

    // DiagnosticLog log3(202);

    // log3=std::move(log2);

    // std::cout<<"\n--- Move assigned Log ---\n";

    // log3.display();

    // DiagnosticReport report(101,"Tata Nexon");

    // report.addError("Engine Temperature high");
    // report.addError("Battery Voltage Low");

    // DiagnosticReport reportCopy=report;

    // report.dispaly();

    Sensor <double> temperature(95.5);

    Sensor<int> rpm(3000);

    temperature.display();

    rpm.display();
    
    return 0;
}
