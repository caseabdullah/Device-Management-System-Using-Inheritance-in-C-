#ifndef PORTABLE_H
#define PORTABLE_H
#include "Device.h"
class PortableDevice :public Device
{
	int battery;
protected:
	PortableDevice(const String& b, const String& m, double p, int bat);
	void setBattery(int);
	void print() const;
public:
	int getBattery() const;
	void charge(int amount);
	void discount(double percent);

};

#endif