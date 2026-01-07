//Write a menu driven program for arithmetic operations of 2 integers
#include<iostream>
using namespace std;
int main()
{
	int num1,num2,choice;
	cout<<"\nenter choice 1 for addition,2 for subtraction,3 for multiplication,4 for division ";
	cin>>choice;
	cout<<"\nenter 2 numbers ";
	cin>>num1>>num2;
	switch(choice)
	{
		case 1:
		{
			cout<<"addition is "<<num1+num2;
			break;
		}
		case 2:
		{
			cout<<"subtraction is "<<num1-num2;
			break;
		}
		case 3:
		{
			cout<<"multiplication is "<<num1*num2;
			break;
		}
		case 4:
		{
			cout<<"division is "<<num1/(float)num2;
			break;
		}
		default:
		{
			cout<<"invalid choice is ";
		
		}
		
	}
	return 0;
	
}
