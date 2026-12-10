#ifndef DIAGNOSTICLOG_HPP
#define DIAGNOSTICLOG_HPP

#include <string>
#include <vector>

class DiagnosticLog{
    private:
        int vehicleId;
        std::vector<std::string>messages;

    public:
        DiagnosticLog(int id);

        void addMessage(const std::string& message);

        void display() const;

        //Move constructor
        DiagnosticLog(DiagnosticLog&& other) noexcept;

        //Move assignment operator
        DiagnosticLog& operator=(DiagnosticLog&& other) noexcept;
};

#endif // DIAGNOSTICLOG_HPP
