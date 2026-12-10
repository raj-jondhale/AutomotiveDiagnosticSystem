#ifndef SENSOR_HPP
#define SENSOR_HPP

#include <iostream>

template <typename T>

class Sensor{
    private:
    T value;

    public:
    Sensor(T initialValue):value(initialValue){

    }

    void setValue(T newValue){
        value=newValue;
    }

    T getValue() const{
        return value;
    }

    void display() const{
        std::cout<<"Sensor value:"
                <<value
                <<"\n";
    }
};

#endif // SENSOR_HPP
