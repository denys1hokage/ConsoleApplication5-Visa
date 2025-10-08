#include "Visa.h"

Visa::Visa()
{
	string country = "undefind";
	float dateIn = 0.0f;
	float dateOut = 0.0f;
}

Visa::Visa(string country, float dateIn, float dateOut)
{
	this->country = country;
	this->dateIn = dateIn;
	this->dateOut = dateOut;
}

void Visa::setCountry(string country)
{
	this->country = country;
}

void Visa::setVisa(string visa)
{
	this->country = visa;
}

string Visa::getCountry() const
{
    return country;
}

float Visa::getDateIn() const
{
    return dateIn;
}

float Visa::getDateOut() const
{
    return dateOut;
}
