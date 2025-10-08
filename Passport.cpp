#include "Passport.h"

Passport::Passport()
{
	series = "AA00000";
	number = 0;
	lastName = "undefind";
	firstName = "undefind";
	patronymic = "undefind";
	day = 0;
	month = 0;
	year = 0;
	shipDate = "00.00.0000";
	from = "undefind";
	departmentCode = "000-000";
}

Passport::Passport(string series, int number, string lastName, string firstName, string patronymic, int day, int month, int year, string shipDate, string from, string departmentCode)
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
}

void Passport::setPatronymic(string patronymic)
{
	this->patronymic = patronymic;
}

void Passport::setDepartmentCode(string departmentCode)
{
	this->departmentCode = departmentCode;
}

string Passport::getSeries()
{
	return series;
}

int Passport::getNumber()
{
	return number;
}

string Passport::getLastName()
{
	return lastName;
}

string Passport::getFirstName()
{
	return firstName;
}

string Passport::getPatronymic()
{
	return patronymic;
}

int Passport::getDay()
{
	return day;
}

int Passport::getMonth()
{
	return month;
}

int Passport::getYear()
{
	return year;
}

string Passport::getShipDate()
{
	return shipDate;
}

string Passport::getFrom()
{
	return from;
}

string Passport::getDepartmentCode()
{
	return departmentCode;
}

void Passport::showInfo()
{
	cout << "--------------------------------" << endl;
	cout << "Series: " << series << endl;
	cout << "Number: " << number << endl;
	cout << "Last Name: " << lastName << endl;
	cout << "First Name: " << firstName << endl;
	cout << "Patronymic: " << patronymic << endl;
	cout << "Date of Birth: " << day << "." << month << "." << year << endl;
	cout << "Ship Date: " << shipDate << endl;
	cout << "From: " << from << endl;
	cout << "Department Code: " << departmentCode << endl;
	cout << "--------------------------------" << endl;
}
