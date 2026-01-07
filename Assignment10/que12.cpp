/*Create a database of 8 students.Print name and age of all
those students whose age is greater than 21.
This program is to be done 2 times.
-Without operator overloading 
-With operator overloading.
(Think about main() first)*/
#include<iostream>
using namespace std;
class Student
{
	private:
		char name[30];
		int age;
		public:
		void scan()
		{
			
			cout<<"enter name of student ";
			
			cin.getline(name,20);
			
			cout<<"Enter age of student ";
			cin>>age;
				cin.ignore(1);
				
		}
		void check()
		{
			if(age>21)
			{
				show();
			}
				
				
			
		}
		void show()
		{
			cout<<"\ndetails of student whose age is above 21 is ";
			cout<<"name "<<name;
			cout<<"age "<<age;
		}
};
int main()
{
	Student std[8];
	int i=0;
	for( i=0;i<8;i++)
	{
		std[i].scan();
		
	}
	for(i=0;i<8;i++)
	{
		std[i].check();
		
	}
	if(i==8)
	{
		cout<<"no any student found  ";
	}
	
	
	

}


