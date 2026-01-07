/*Scan gender from user.
If gender is male,scan his age.
If age is equal to or above 25,scan his salary and print age and salary both.
If age is below 25,ask his birthyear and print.

If gender is female,ask her birthyear(means scan her birthyear).Find her current age.
If age is greater than or equal to 25,ask her salary and print.
If age is less than 25,ask her how much salary she wants.Scan it and print it.*/
#include<iostream>
using namespace std;
int main()
{
	char gender;
	int age,salary;
	cout<<"enter gender ";
	cin>>gender;
	if(gender=='M' || gender =='m')
	{
		cout<<"enter your age ";
		cin>>age;
		if(age>=25)
		{
			cout<<"enter your salary ";
			cin>>salary;
			cout<<age<<salary;
		}
		else
		{
			int birthyear;
			cout<<"enter your birthyear ";
			cin>>birthyear;
			cout<<"birthyear is "<<birthyear;
		}
	}
	else if(gender=='F' || gender =='f')
	{
		int birthyear;
			cout<<"enter your birthyear ";
			cin>>birthyear;
			int age =2025-birthyear;
			cout<<"\ncurrent age is "<<age;
			if(age>=25)
			{
				cout<<"\nenter your salary ";
				cin>>salary;
				cout<<"age is "<<age<<"\nsalary is "<<salary;
			}
			else
			{
				cout<<"\nhow much salary you want ";
				cin>>salary;
				cout<<salary<<"she wants";
			}
	}
	else
	{
		cout<<"invalid input";
	}
	return 0;
}
