#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Visa
{
public:
	Visa();
	Visa(string country, float dateIn, float dateOut);
	void setCountry(string country);
	void setVisa(string visa);
	string getCountry()const;
	float getDateIn()const;
	float getDateOut()const;
protected:
	string country;
	float dateIn;
	float dateOut;
};

