/*Scan year from user.Check if it is leap or not.
If year is multiple of 100,then it must be multiple of 400 to become leap.
If it is not multiple of 100,then it must be multiple of 4 to become leap.
Otherwise it is not leap year.*/
#include<iostream>
using namespace std;
int main()
{
	int year;
	cout<<"enter a year ";
	cin>>year;
	if(year%100!=0 && year%4==0)
	{

		cout<<"leap year ";
	}
	else if(year%100==0 || year%400==0)	
	{
		cout<<"leap year ";
	}
	else
	{
		cout<<"not leap year ";
	}
}

