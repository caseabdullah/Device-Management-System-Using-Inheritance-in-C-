#include "PortableDevice.h"


int PortableDevice::getBattery() const
{
	return battery;
}

PortableDevice::PortableDevice(const String& b, const String& m, double p, int bat):Device(b,m,p),battery(bat)
{}

void PortableDevice::setBattery(int b)
{
	battery = b;
}

void PortableDevice::print() const
{
    Device::print();
    cout << " | battery " << battery << "% | ";
}

void PortableDevice::charge(int amount)
{
    setBattery(getBattery() + amount);
    if (getBattery() > 100)
        setBattery(100);
}

void PortableDevice::discount(double percent)
{
    setPrice(getPrice() - (getPrice() * percent / 100.0));
}