#include "Tablet.h"

Tablet::Tablet(const String& b, const String& m, double p, double inches)
:PortableDevice(b,m,p,60), screenInches(inches)
{}

void Tablet::use(int hours)
{
    setBattery(getBattery() - (hours * 8));
    if (getBattery() < 0) setBattery(0);
}

void Tablet::discount(double percent)
{
    if (percent > 30)
        percent = 30;  // tablets: max 30% discount
    setPrice(getPrice() - (getPrice()*percent/100));
}

void Tablet::print() const
{
    cout << "[Tablet]";
    PortableDevice::print();
    cout<< screenInches << "\" screen\n";
}


