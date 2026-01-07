/*Scan age and gender from a user.Check if he or she can marry or not.
(using if else)*/
#include<iostream>
using namespace std;
int main()
{
	char gender;
	int age;
	cout<<"enter f for female anf m for male ";
	cin>>gender;
	cout<<"enter your age ";
	cin>>age;
	if(age>=18 && gender=='f')	
	{
		cout<<"she can marry ";
	}
	else if(age>=21 && gender=='m')
	{
		cout<<"he can marry ";
	}
	else if(age<21 && gender=='m')
	{
		cout<<"he can not marry ";
	}
	else if(age<18 && gender=='f')
	{
		cout<<"she can not marry ";
	}
	else
	{
		cout<<"wrong input";
	}
	return 0;
} 

