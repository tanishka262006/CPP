//Scan data for 3 employees and print it.
//Think how can you relate Date and Employee clases.(is-a OR has-a).#include<iostream>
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

class Employee
{
	public:
		char name[30];
		Date birthdate;
		Date joiningdate;
		char companyname[30];
};
int main()
{
	Employee emp[3];
	for(int i=0;i<3;i++)
	{
		emp[i].name;
	}
}



