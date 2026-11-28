#include "Phone.h"

Phone::Phone(const String& b, const String& m, double p, int storage)
    : PortableDevice(b,m,p,80), storageGB(storage)
{}

void Phone::use(int hours)
{
    setBattery(getBattery() - hours * 5);
    if (getBattery() < 0) 
        setBattery(0);
}
void Phone::makeCall(int minutes)
{
    setBattery(getBattery() - (minutes / 2));
    if (getBattery() < 0) 
        setBattery(0);
}

void Phone::print() const
{
    cout << "[Phone]";
    PortableDevice::print();
    cout<< storageGB << "GB storage\n";
}
