/*Create a database of 6 students.Then scan a student name from user.
Check if there exist any student of that name.If yes,print his/her data.*/
#include<iostream>
#include<string.h>
using namespace std;
class Student
{
	private:
		char stdname[20];
		int age;
	public:
		//your member functions.
		void scandata()
		{	
				cout<<"enter name ";
				cin.ignore(1);
				cin.getline(stdname,20);
					cin.ignore(1);
				cin>>age;
			
		}
		void printdata()
		{
				cout<<"found ";
				cout<<"Name of the student is "<<stdname;
				cout<<"\nAge of the student is "<<age;
			
		}
		void compare(char *input)
		{
			if(strcmp(stdname,input)==0)
			{
				printdata();
			}
		}
};
int main()
{
	Student std[2];
	char input[20];

	for(int i=0;i<2;i++)
	{
		std[i].scandata();
	}
	cout<<"Enter name to check ";
	cin.ignore(1);
	cin.getline(input,20);
	for(int i=0;i<=2;i++)
	{
			if(i==2)
	{
		cout<<"NOT found "<<input;
		break;
	}
		std[i].compare(&input[0]);
	
	}
	
	return 0;


}


