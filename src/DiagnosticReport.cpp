#include "DiagnosticReport.hpp"
#include <iostream>

DiagnosticReport::DiagnosticReport(int id, const std::string &model):vehicleId(id),vehicleModel(model)
{
}

void DiagnosticReport::addError(const std::string &error)
{
    errorMessages.push_back(error);
}

void DiagnosticReport::dispaly() const
{
    std::cout<<"Vehicle ID: "<< vehicleId<<"\n";
    std::cout<<"Model: "<<vehicleModel<<"\n";

    std::cout<<"Dignostic Errors:\n";

    for(const auto& error: errorMessages){
        std::cout<<"-"<<error<<"\n";
    }
}
