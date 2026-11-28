#include "Device.h"

Device::Device(const String& b, const String& m, double p):brand(b),model(m),price(p)
{}

String Device::getModel() const
{
	return model;
}

String Device::getBrand() const
{
	return brand;
}

void Device::setBrand(const String& br)
{
	brand = br;
}

void Device::setModal(const String& mo)
{
	model = mo;
}

void Device::setPrice(double pr)
{
	price = pr;
}

double Device::getPrice() const
{
	return price;
}

void Device::print() const
{
	cout << brand << model<< " | $"<< fixed << setprecision(2) << price;
}
