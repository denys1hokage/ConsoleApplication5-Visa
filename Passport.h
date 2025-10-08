#pragma once
#include <iostream>
#include <string>
using namespace std;
class Passport
{
protected:
	string series;
	int number;
	string lastName;
	string firstName;
	string patronymic;
	int day;
	int month;
	int year;
	string shipDate;
	string from;
	string departmentCode;
public:
	Passport();
	Passport(string series, int number, string lastName, string firstName, string patronymic, int day, int month, int year, string shipDate, string from, string departmentCode);
	void setPatronymic(string patronymic);
	void setDepartmentCode(string departmentCode);
	string getSeries();
	int getNumber();
	string getLastName();
	string getFirstName();
	string getPatronymic();
	int getDay();
	int getMonth();
	int getYear();
	string getShipDate();
	string getFrom();
	string getDepartmentCode();
	void showInfo();
};

