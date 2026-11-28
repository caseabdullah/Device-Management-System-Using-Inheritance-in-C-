#ifndef LAPTOP_H
#define LAPTOP_H

#include "String.h"
#include <iomanip>
#include "PortableDevice.h"
#include <iostream>
using namespace std;

class Laptop :public PortableDevice
{
    int ramGB;
public:
    Laptop(const String& b, const String& m, double p, int ram);
    void charge(int amount);
    void use(int hours);
    void print() const;
};
#endif /* Laptop_hpp */
