/*Write a menu driven program for arithmetic operations of 2 integers where
choices will be arithmetic symbols.(+,-,*,/).*/
#include<iostream>
using namespace std;
int main()
{
	char choice;
	cout<<"enter (+ for addition,- for subtraction,* for multiplication,/ for division) ";
	cin>>choice;
	float num1,num2;
	cout<<"enter two integers ";
	cin>>num1>>num2;
	switch(choice)
	{
		case '+':
		{
			cout<<"addition is "<<num1 + num2;
			break;
		}
			case '-':
		{
			cout<<"subtraction is "<<num1 - num2;
			break;
		}
			case '*':
		{
			cout<<"multiplication is "<<num1 * num2;
			break;
		}
			case '/':
		{
			cout<<"division is "<<num1 / num2;
			break;
		}
		default:
		{
			cout<<"invalid input";
			break;
		}
		
	}
	return 0;
	
}
