//Scan 2 integers from user.Then scan a choice also from user.
//If user enters 1 as a choice,print addition of first 2 integers.
//Otherwise print subtraction of 2 integers.

#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	int choice;
	cout<<"enter two numbers: ";
	cin>>num1>>num2;
	cout<<"\nenter your choice 1 or 2:";
	cin>>choice;
	choice==1?cout<<num1+num2:cout<<num1-num2;
	return 0;
}
