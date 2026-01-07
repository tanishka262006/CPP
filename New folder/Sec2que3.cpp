//Create database of 5 students.Sort them in ascending order by age.
//Write whole code in main().
#include<iostream>
using namespace std;
class Student
{
	public:
		char stdname[20];
		int age;
};
int main()
{
	Student std[5];
	for(int i=0;i<5;i++)
	{
		cout<<"Enter name of student ";
		cin.ignore(1);
		cin.getline(std[i].stdname,20);
		
		cout<<"Enter age of student ";
		cin>>std[i].age;
	}
	for(int i=0;i<5;i++)
	{
		cout<<endl<<"Student"<<i<<"name is"<<(std[i].stdname);
		cout<<endl<<"Student"<<i<<"age is"<<std[i].age;
	}
	int max=std[0].age;
	for(int i=0;i<5;i++)
	{
		if(max<std[i].age)
		{
			max=std[i].age;
		}
	}
	cout<<"\nmaximum age is "<<max;

}


