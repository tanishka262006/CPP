//Write a menu driven program for 4 arithmetic operations of 2 integers.
#include<iostream>
using namespace std;
int main()
{ 
	int num1,num2,choice;
	cout<<"\nenter two numbers ";
	cin>>num1>>num2;
	cout<<"\nenter 1 for addition,2 for subtraction,3 for multiplication, 4 for division ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<"addition is "<<num1+num2;
			break;
		}
		case 2:
		{
			cout<<"subtraction is "<<num1 - num2;
			
			break;
		}
		case 3:
		{
			cout<<"multiplication is "<<num1 * num2;
			
			break;
		}
		case 4:
		{
			cout<<"division is "<<num1 / num2;
			break;
		}
		default:
		{
			cout<<"wrong input";
			break;
		}
			
	}
	return 0;
}
