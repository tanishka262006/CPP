#include<string.h>
#include<iostream>
using namespace std;
class Employee
{
	char name[30];
	char hometown[20];
	public:
		void scandata()
		{
			cout<<"enter name ";
			cin.getline(name,30);
			cin.getline(hometown,20);
		}
		void checkname()
		{
			
				if(name[0]=='A'||name[0]=='a')
				{
					cout<<"*Name starting with A*"<<endl;
					printdata();
				}	
		}
		void checkhome()
		{
			
				if(strcmp(hometown,"PUNE")==0)
				{
					printdata();
				}
				else
				{
					cout<<"not found ";
				}
			
		}
		
		void printdata()
		{
			cout<<"name of employee "<<name<<endl;
			cout<<"hometown of employee "<<hometown<<endl;
			cout<<"______________________________________"<<endl;
		}
};
//Create a database of 6 employees.
//-Print only those employees whose name starts with 'A'.
//-Print only those employees who belong to pune.

int main()
{
	Employee std[6];
	
	for(int i=0;i<6;i++)
		{
			std[i].scandata();
		}
		for(int i=0;i<6;i++)
		{
			std[i].checkhome();
		}
		for(int i=0;i<6;i++)
		{
			std[i].checkname();
		}
		
		
		
	
	
	
	


}


