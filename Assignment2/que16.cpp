/*Ask user to choose any one shape from the following.
-circle
-rectangle
-triangle
For each shape,scan necessary data and ask user to choose between area and circumference/perimeter.
Print result according to users choice.(using if else)
*/
#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<"1.circle 2.rectangle 3.triangle choose any one ";
	cin>>num;
	if(num==1)
	{
		cout<<"enter 1 for circumference 2 for area";
		cin>>num;
		if(num==1)
		{
			int radius;
			float circumference;
			cout<<"enter radius";
			cin>>radius;
			circumference = 3.14*2*radius;
			cout<<"circumference is "<<circumference;
		}
		else
		{
			int radius;
			float area;
			cout<<"enter radius";
			cin>>radius;
			area=3.14*radius*radius;
			cout<<"area of circle is"<<area;
			
			
		}
	}
	else if(num==2)
	{
		
			cout<<"enter 5 for area and 6 for perimeter ";
			cin>>num;
			if(num==5)
			{
				int length,breadth;
				cout<<"enter length and breadth ";
				cin>>length>>breadth;
				int area=length*breadth;
				cout<<"area is "<<area;
			}
			else if(num==6)
			{
				int length,breadth;
				cout<<"enter length and breadth ";
				cin>>length>>breadth;
				int perimeter = 2*(length + breadth);
				cout<<"perimeter is "<<perimeter;
			}
		
	}
}
