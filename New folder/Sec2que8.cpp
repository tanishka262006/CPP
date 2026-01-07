//Scan and print data for 2 compiletime objects of Students in main() only.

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
	Student std[2];
	for(int i=0;i<2;i++)
	{
//		cout<<"Enter name of student ";
		std[i].stdname=new char[20];
//		cout<<"enter age of student ";
		std[i].age=new int;
	}
	
	for(int i=0;i<2;i++)
	{
		cout<<"Enter name of student ";
		cin.getline(std[i].stdname,20);
		cout<<"Enter age of student ";
		cin>>*std[i].age;
		cin.ignore(1);
	}
	for(int i=0;i<2;i++)
	{
		cout<<"\nStudent name is "<<std[i].stdname<<"\nStudent age is "<<*std[i].age;
	}
	
	

}


