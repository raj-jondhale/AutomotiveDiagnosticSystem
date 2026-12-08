#ifndef VEHICLEMANAGER_HPP
#define VEHICLEMANAGER_HPP

#include <vector>

#include "Vehicle.hpp"

class VehicleManager{
    private:
    std::vector<Vehicle>vehicles;

    public:
    void addVehicle(const Vehicle& vehicle);

    void displayAllVehicles()const;

    Vehicle* findVehicleById(int id);

    std::size_t getVehicleCount() const;

    void sortVehiclesByYear() ;

    void sortVehiclesById() ;

    void displayVehiclesSortedByYear() const;

    void displaySUVs() const;

    std::size_t countSUVs() const;

    bool allVehiclesAreActive() const;

    bool hasSuv() const;
};

#endif // VEHICLEMANAGER_HPP
