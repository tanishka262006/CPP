/*Create a database of 8 students using file handling.Implement following functions using switch case.
-search a student by name
-print all students belonging to specific city
-change/Update the name of student
-search student by roll number
*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;

class Student 
{
	public:
		char stdname[20];
		int roll;
		char stdhome[20];
		void printdata()
		{
			cout<<stdname<<endl<<roll<<endl<<stdhome;
		}
		
};
int main()
{
	Student std[2];
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	fstream fvar;
	fvar.open(path,ios::in|ios::out|ios::binary);
	if(fvar.fail()==1)
	{
		cout<<"can't connected ";
		exit(1);
	}
	cout<<"connected ";
	int i;
	for(i=0;i<2;i++)
	{
		cout<<"enter a name ";
		cin.getline(std[i].stdname,20);
		cout<<"enter a roll number ";
		cin>>std[i].roll;
		cin.ignore(1);
		cout<<"enter a hometown ";
		cin.getline(std[i].stdhome,20);
	}
	fvar.write((char*)&std,sizeof(std));
	fvar.seekg(0,ios::beg);
	int choice;
	cout<<"enter a choice  1)search a student by name 2)print all students belonging to specific city 3)change/Update the name of student 4)search student by roll number";
	cin>>choice;
	
	switch(choice)
	{
		case 2:
			{
				char userhome[20];
				cout<<"enter a city to search ";
				cin.ignore(1);
				cin.getline(userhome,20);
				for(i=0;i<2;i++)
				{
					if(strcmp(std[i].stdhome,userhome)==0)
					{
					std[i].printdata();
					}
				}
				break;
			}
			case 1:
			{
				char username[20];
				cout<<"enter a name to search ";
				cin.ignore(1);
				cin.getline(username,20);
				for(i=0;i<2;i++)
				{
					if(strcmp(std[i].stdname,username)==0)
					{
					std[i].printdata();
					}
				}
				break;
			}
			case 3:
			{
				int rollcall;
				cout<<"enter a rollnumber to search ";
				cin>>rollcall;
				for(i=0;i<2;i++)
				{
					if(std[i].roll==rollcall)
					{
					std[i].printdata();
					}
				}				
				break;
			}
			default:
			{
				cout<<"unavailable choice ";
				break;
			}
			
	}
	
	
	


}


