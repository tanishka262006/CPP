

//Scan and print data for 2 runtime objects of Student in main() only
#include<iostream>
using namespace std;
class Student
{
	public:
		char *stdname;
		int * age;
	//Do not define member functions.
};
int main()
{
	Student *std1,*std2;
	std1=new Student();
	std2=new Student();
	std1->stdname=new char[20];
	std1->age=new int;
	std2->stdname=new char[20];
	std2->age=new int;
	cin.getline(std1->stdname,20);
	cin>>*std1->age;
	cin.ignore(1);
	cin.getline(std2->stdname,20);
	
	cin>>*std2->age;
	cout<<std1->stdname<<*std1->age<<std2->stdname<<*std2->age;
	
}


