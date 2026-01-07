#include<iostream>
using namespace std;
int main()
{
	int choice,num;
	cout<<"enter a choice ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<"enter 1 for area and 2 for perimeter ";
			cin>>num;
			int length,breadth;
			if(num==1)
			{
				cout<<"enter length and breadth ";
				cin>>length>>breadth;
				int area=length*breadth;
				cout<<"area is "<<area;
			}
			else
			{
				int length,breadth;
				cout<<"enter length and breadth ";
				cin>>length>>breadth;
				int perimeter = 2*(length + breadth);
				cout<<"perimeter is "<<perimeter;
				
			}
				break;
		}
		case 2:
		{
			cout<<"enter 2 for area and 1 for circumference ";
			cin>>num;
		if(num==1)
			{
			int radius;
			float circumference;
			cout<<"enter radius ";
			cin>>radius;
			circumference = 3.14*2*radius;
			cout<<"circumference is "<<circumference;
		}
		else
		{
			int radius;
			float area;
			cout<<"enter radius ";
			cin>>radius;
			area=3.14*radius*radius;
			cout<<"area of circle is "<<area;
		}
			break;
		}
		case 3:
		{
			cout<<"enter 2 for area and 1 for perimeter ";
			cin>>num;
			if(num==1)
			{
				int s1,s2,s3;
				cout<<"enter 3 sides of triangle ";
				cin>>s1>>s2>>s3;
				int perimeter = s1+s2+s3;
				cout<<"perimeter is "<<perimeter;
			}
			else
			{
				int base,height;
				cout<<"enter base and height of triangle ";
				cin>>base>>height;
				float area = 0.5*base*height;
				cout<<"area is "<<area;	
			}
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
