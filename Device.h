#ifndef DEVICE_H
#define DEVICE_H
#include "String.h"
#include <iomanip>
#include <iostream>
using namespace std;
class Device {
    String brand, model;
    double price;
protected:
    Device(const String& b, const String& m, double p);
    String getModel() const ;
    String getBrand() const ;
    void setBrand(const String & br);
    void setModal(const String & mo);
    void setPrice(double pr);
public:
    void print() const;
    double getPrice() const;
};

#endif