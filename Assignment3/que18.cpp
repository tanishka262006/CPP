/*.Scan 2 numbers from user.Then ask user to enter numbers between 1 to 4.
If user enters 1,print addition of given 2 numbers.
If user enters 2,print subtraction of given 2 numbers.
If user enters 3,print division of given 2 numbers.
If user enters 4,print multiplication of given 2 numbers.*/
#include<iostream>
using namespace std;
int main()
{
	int choice,num1,num2;
	cout<<"enetr numbers ";
	cin>>num1>>num2;
	cout<<"1, addition of given 2 numbers.2,subtraction of given 2 numbers.3 division of given 2 numbers.4,print multiplication of given 2 numbers ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<num1+num2;
			break;
		}
		case 2:
		{
			cout<<num1-num2;
			break;
		}
		case 3:
		{
			cout<<num1/(float)num2;
			break;
		}
		case 4:
		{
			cout<<num1*num2;
			break;
		}
		default:
		{
			cout<<"invalid input ";
			break;
		}
		
	}
	return 0;
}



