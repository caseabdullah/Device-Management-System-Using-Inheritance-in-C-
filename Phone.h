#ifndef PHONE_H
#define PHONE_H
#include <iomanip>
#include <iostream>
#include "String.h"
#include "PortableDevice.h"
using namespace std;


class Phone:public PortableDevice
{
    int storageGB;
public:
    Phone(const String& b, const String& m, double p, int storage);
    void use(int hours);
    void makeCall(int minutes);
    void print() const;
};

#endif /* Phone_hpp */
