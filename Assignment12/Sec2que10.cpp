/*Scan data for 2 employees and 2 Teachers.
Implement inheritance to solve this program.
You can make changes in class to implement inheritance.
*/
#include<iostream>
using namespace std;
class Person
{
	public:
		string name;
		int age;
		void scanperson();
		void showperson();
};
void Person::scanperson()
{
	cin>>name;
	cin>>age;
}
void Person::showperson()
{
	cout<<name;
	cout<<age;
}
class Employee:public Person
{
	public:
		
		string companyname;
		void scan()
		{
			cin>>companyname;
		}
};
class Teacher:public Person
{
	public:
		
		string schoolname;
		void scan()
		{
			cin>>schoolname;
		}
};


int main()
{
	Employee emp;
	Teacher teach;
	emp.scanperson();
	teach.scanperson();
	


}


