#ifndef TABLET_H
#define TABLET_H

#include <iomanip>
#include <iostream>
#include "PortableDevice.h"
#include "String.h"
using namespace std;


class Tablet:public PortableDevice
{
    double screenInches;
public:
    Tablet(const String& b, const String& m, double p, double inches);
    void use(int hours);
    void discount(double percent);
    void print() const;
};
#endif /* Tablet_hpp */
