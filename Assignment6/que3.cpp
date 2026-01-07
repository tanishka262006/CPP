/*class Student
	{
		public:
			char name[30];
			int age;
			char hometown[20];
	}
Scan data of 2 Students from user.And print that data.
Do not add any member function.*/
#include<iostream>
using namespace std;
class Student
	{
		public:
			char name[30];
			int age;
			char hometown[20];
	};
int main()
{
	Student stud1,stud2;
	cin>>stud1.name;
	cin>>stud1.age;
	cin>>stud1.hometown;
	cin>>stud2.name;
	cin>>stud2.age;
	cin>>stud2.hometown;
	cout<<"Student details ARE : ";
	cout<<"\nName: "<<stud1.name;
	cout<<"\nage "<<stud1.age;
	cout<<"\nhometown "<<stud1.hometown;
	cout<<"\nStudent details ARE : ";
	cout<<"\nName: "<<stud2.name;
	cout<<"\nage "<<stud2.age;
	cout<<"\nhometown "<<stud2.hometown;
	
	
	
	
}
