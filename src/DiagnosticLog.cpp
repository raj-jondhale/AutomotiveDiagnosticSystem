#include "DiagnosticLog.hpp"

#include <iostream>
#include <utility>

DiagnosticLog::DiagnosticLog(int id):vehicleId(id){}

void DiagnosticLog::addMessage(const std::string& message){
    messages.push_back(message);
}

void DiagnosticLog::display()const{
    std::cout << "Vehicle ID: "<<vehicleId<<"\n";

    for (const auto& message:messages){
        std::cout<<message<<"\n";
    }
}

DiagnosticLog::DiagnosticLog(DiagnosticLog&& other) noexcept
    :vehicleId(other.vehicleId),
    messages(other.messages)
{
    other.vehicleId=0;
}

DiagnosticLog& DiagnosticLog::operator=(DiagnosticLog&& other) noexcept{
    if(this!=&other){
        vehicleId=other.vehicleId;
        messages=std::move(other.messages);

        other.vehicleId=0;
    }

    return *this;
}