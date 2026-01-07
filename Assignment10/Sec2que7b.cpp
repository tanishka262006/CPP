/*Scan data for 6 employees(name,age,hometown).
Scan employee to search in database.Check if that employee is present or not.*/
//with operatoe overloading 
#include<iostream>
#include<string.h>
using namespace std;
class Employee 
{
	public:
		char name[20];
		int age;
		char hometown[30];
		void show()
		{
			cout<<"\nEmployee Name"<<name;
			cout<<"\nEmployee Age"<<age;
			cout<<"\nEmployee Hometown "<<hometown;
		}
		void operator==(char *input)
		{
			
			
				if(strcmp(name,input)==0)
				{
					show();
				}
			
			
		}
		
};
int main()
{
	Employee emp[2];
	for(int i=0;i<2;i++)
	{
		cout<<"enter name of employee ";
		cin.getline(emp[i].name,20);
		cout<<"enter age ";
		cin>>emp[i].age;
		cout<<"enter hometown of employee ";
		cin.ignore(1);
		cin.getline(emp[i].hometown,30);
	}
	char input[20];
	cout<<"enter name you have to search ";
	cin.getline(input,20);
	for(int i=0;i<2;i++)
	{
		emp[i]==input;
		
	}
	
	
	


}



