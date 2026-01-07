/*Scan radius of a circle from user.Find area and circumference of circle.
If area of circle is greater than 50,print how much it is greater than 50.
If area is smaller than 50,print how much it is smalller than 50.
Print every message properly*/
#include<iostream>
using namespace std;
int main()
{
	int radius;
	float area;
	cout<<"enter radius";
	cin>>radius;
	area=3.14*radius*radius;
	area>=50?cout<<"greater than"<<area-50:cout<<"smaller than"<<50-area;
	return 0;
	
}
