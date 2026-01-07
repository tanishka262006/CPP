//Use inheritance and composition wisely to scan and print data of 3 Employees.
#include<iostream>
using namespace std;
class Date
{
	public:
		int day;
		int month;
		int year;
		void getdate();
		void showdate();
};

class Person
{
	public:
		string name;
		int age;
		Date birthdate;
		void scanperson();
		void showperson();
};

class Employee
{
	public:
		string name;
		int age;
		string companyname;
		Date joiningdate;
};




