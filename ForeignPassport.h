#pragma once
#include "Passport.h"
#include "Visa.h"
#include <vector>

using namespace std;
class ForeignPassport : public Passport
{
private:
	string country;
	vector<Visa> visas;
public:
	ForeignPassport();
	ForeignPassport(string series, int number, string lastName, string firstName, string patronymic, int day, int month, int year, string shipDate, string from, string departmentCode, string country);
	void setCountry(string country);
	string getCountry();
	void addVisa(const Visa& visa);
	vector<Visa> getVisas();
	void showInfo() const;
};
