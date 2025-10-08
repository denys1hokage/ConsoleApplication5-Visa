#include "ForeignPassport.h"
#include "Visa.h"

ForeignPassport::ForeignPassport()
{
	cout << "Name" << firstName << endl;
}

ForeignPassport::ForeignPassport(string series, int number, string lastName, string firstName, string patronymic, int day, int month, int year, string shipDate, string from, string departmentCode, string country)
{
	this->series = series;
	this->number = number;
	this->lastName = lastName;
	this->firstName = firstName;
	this->patronymic = patronymic;
	this->day = day;
	this->month = month;
	this->year = year;
	this->shipDate = shipDate;
	this->from = from;
	this->departmentCode = departmentCode;
	this->country = country;
}

void ForeignPassport::setCountry(string country)
{
	this->country = country;
}

string ForeignPassport::getCountry()
{
	return country;
}

void ForeignPassport::addVisa(const Visa& visa)
{
	visas.push_back(visa);
}

vector<Visa> ForeignPassport::getVisas()
{
	return visas;
}

void ForeignPassport::showInfo() const
{
	Passport::showInfo();
	cout << "Country: " << country << endl;
	for (const auto& visa : visas)
	{
		cout << "Visa Country: " << visa.getCountry() << ", Date In: " << visa.getDateIn() << ", Date Out: " << visa.getDateOut() << endl;
	}
}
