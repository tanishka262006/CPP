//Create a database of 8 students.Print name and age of all
//those students whose name is "virat".	
//This program is to be done 2 times.
//-Without operator overloading 
//-With operator overloading.
//(Think about main() first)
#include<iostream>
#include<string.h>
using namespace std;
class Student
{
	private:
		char name[30];
		int age;
		public:
		void scan()
		{
			cin.getline(name,30);	
		}
		void check()
		{
			if(strcmp(name,"virat")==0)
			{
				show();
			}
			
		}
		void show()
		{
			cout<<"\ndetails of student whose age is above 21 is ";
			cout<<"name "<<name;
			
		}
};
int main()
{

	Student std[2];
	int i=0;
	for( i=0;i<2;i++)
	{
		std[i].scan();
		
	}
	for(i=0;i<2;i++)
	{
		std[i].check();
		
		
	}
	if(i==2)
	{
		cout<<"no any student found  ";
	}
	

}


