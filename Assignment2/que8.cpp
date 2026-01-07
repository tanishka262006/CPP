/*.Write a menu driven program to find following 
-area of circle
-area of rectangle
-circumference of circle
-perimeter of rectangle.*/
#include<iostream>
using namespace std;
int main()
{
	int choice,num1,num2,length,breadth;
	float radius;
	cout<<"enter number from 1 to 4. 1 for area of circle.2 for area of ractangle.3 for circumference of circle.4 for perimeter of reactangle ";
	cin>>choice;
	switch(choice)
	{

	case 1:
	{
		cout<<"\nenter radius ";
		cin>>radius;
		cout<<"\narea of circle is "<<3.14*radius*radius;
		break;
	}
	case 2:
	{
		cout<<"enter length and breadth ";
		cin>>length>>breadth;
		cout<<"\narea of rectangle "<<length*breadth;
		break; 
	}
	case 3:
	{
		cout<<"enter radius";
		cin>>radius;
		cout<<"\ncircumference of circle "<<2*3.14*radius;
		break;
	}
	case 4:
	{
		cout<<"enter length and breadth ";
		cin>>length>>breadth;
		cout<<"\nperimeter of rectangle "<<2*(length+breadth);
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

