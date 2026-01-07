//Write a menu driven program to print square or cube of given number.
#include<iostream>
using namespace std;
int main()
{
	int choice,num;
	int square,cube;
	square=num*num;
	cube=square*num;
	
	cout<<"enter 1 for square and 2 for cube ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<"enter a number ";
			cin>>num;
			cout<<"square is "<<num*num;
			break;
		}
		case 2:
		{
			cout<<"enter a number ";
			cin>>num;
			cout<<"cube is "<<square*num;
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


