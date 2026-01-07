/*1.Create a database of employee containing employee id,empname,company name,joining date,birthdate and salary.
Implement following functions using switch case.
-search an employee by name
-print all employees born in a specific month
-print all employees born in specific year
-sort employee array in ascending order by salary
*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;
int i,j;
class Date
{
	public:
		int month,year,day;
		void scandata()
		{
			
			cin>>day>>month>>year;
		}
		void printdata()
		{
			cout<<day<<"-"<<month<<"-"<<year;
		}
		
};
class Person
{
	public:
		char name[20];
		Date birthdate;
		virtual void printinfo()
		{
			
		}
		
};
class Employee: public Person
{
	public:
		
		Date joiningdate;
		char companyname[20];
		int salary,empid;
		
		void scandata()
		{
				cout<<"enter a name ";
				cin.getline(name,20);
				cout<<"enter a birthdate in dd-mm-yyyy format ";
				birthdate.scandata();
				cout<<"enter a companyname ";
				cin.ignore(1);
				cin.getline(companyname,20);
				cout<<"enter a joining date in dd-mm-yyyy format ";
				joiningdate.scandata();
				cout<<"enter a id number ";
				cin>>empid;
				cout<<"enter a salary of employee ";
				cin>>salary;
				cin.ignore(1);
		
		}
		void printinfo()override
		{
			cout<<"\nemployee name "<<name;
			cout<<"\nemployee birthdate ";
			birthdate.printdata();
			cout<<"\ncompany name "<<companyname;
			cout<<"\nemployee joining date ";
			joiningdate.printdata();
			cout<<"\nEmployee id= "<<empid;
			cout<<"\nEmployee Salary= "<<salary;
				
		}
		
};
int main()
{
	
	
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	fstream fvar;
	fvar.open(path,ios::in|ios::out|ios::binary);
	if(fvar.fail()==1)
	{
		cout<<"can't connected ";
		exit(1);
	}
	cout<<"connected ";
	int n;
	cout<<"enter how many employee ";
	cin>>n;
cin.ignore(1);
Employee emp[n];
	int choice2;
	cin>>choice2;
	switch(choice2)
	{
		case 1:
		{
			cout<<"read data ";
			while(fvar.read((char*)&emp, sizeof(emp)))
			{
				for(int i=0;i<n;i++)
				{
					emp[i].printinfo();
				}
				
			}
			break;
		}
	}
	
	for (i = 0; i < n; i++) {
        cout << "\nEnter details of employee " << i + 1 << ":\n";
        emp[i].scandata();
        fvar.write((char*)&emp, sizeof(emp));
    }
	
	
	int choice;
    cout << "\nChoose option:\n";
    cout << "1) Add employees\n";
    cout << "2) Search by name\n";
    cout << "3) Filter by birth month\n";
    cout << "4) Filter by birth year\n";
    cout << "5) Sort by salary\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
    case 1: addEmployeesToFile(); break;
    case 2: searchByName(); break;
    case 3: filterByMonth(); break;
    case 4: filterByYear(); break;
    case 5: sortBySalary(); break;
    default: cout << "Invalid choice.\n";
	switch(choice)
	{
		case 2:
			{
				int usermonth;
				cout<<"enter a employee borning month to search\n ";
				cin>>usermonth;
				
				for(i=0;i<n;i++)
				{
					if(emp[i].birthdate.month==usermonth)
					{
						fvar.read((char*)&emp,sizeof(emp));
						emp[i].printinfo();
						
					}
				}
				break;
			}
			case 1:
			{
				char username[20];
				cout<<"enter a name to search\n ";
				cin.ignore(1);
				cin.getline(username,20);
				for(i=0;i<n;i++)
				{
					if(strcmp(emp[i].name,username)==0)
					{
						fvar.read((char*)&emp,sizeof(emp));
						emp[i].printinfo();
					}
				}
				break;
			}
			case 3:
			{
				int useryear;
				cout<<"\nenter a borning year to search ";
				cin>>useryear;
				for(i=0;i<n;i++)
				{
					if(emp[i].birthdate.year==useryear)
					{
						fvar.read((char*)&emp,sizeof(emp));
						emp[i].printinfo();
					}
				}				
				break;
			}
			default:
			{
				cout<<"\nunavailable choice ";
				break;
			}
			fvar.
	}
	

}
