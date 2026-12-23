#ifndef CAR_H
#define CAR_H

#pragma once


#include <string>

class Car
{
public:

std::string brand;
    std::string model;
    int year;


    Car(std::string brand, std::string model, int year);
    ~Car();
    

    void DisplayDetails(std::string brand, std::string model, int year);

private:

};

#endif