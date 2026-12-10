#ifndef DIAGNOSTICREPORT_HPP
#define DIAGNOSTICREPORT_HPP


#include <string>
#include <vector>

class DiagnosticReport{
    private:
    int vehicleId;
    std::string vehicleModel;
    std::vector<std::string> errorMessages;

    public:

    DiagnosticReport (int id,const std::string& model);

    void addError(const std::string& error);

    void dispaly() const;

};

#endif // DIAGNOSTICREPORT_HPP
