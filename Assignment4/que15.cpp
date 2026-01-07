//Write a menu driven program to find area of rectangle,perimeter of rectangle.
#include<iostream>
using namespace std;
int main()
{
	int choice,area,perimeter;
	int length,breadth;
	cout<<"enter a choice 1 for area of rectangle and 2 for perimeter ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<"enter length and breadth of rectangle ";
			cin>>length>>breadth;
			area = length*breadth;
			cout<<area;
			break;
		}
			case 2:
		{
			cout<<"enter length and breadth of rectangle ";
			cin>>length>>breadth;
			perimeter = 2*(length+breadth);
			cout<<perimeter;
			break;
		}
		default:
		{
			cout<<"invalid choice ";
			break;
		}
	}
	return 0;
	
}

