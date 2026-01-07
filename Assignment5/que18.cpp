//Repeat Q17.Use parameter passing by address.
/*.Scan radius of circle from user in main().Define function circle() to find area and circumference of circle.
Use parameter*/
#include<iostream>
using namespace std;
const float pi=3.14;
void circle(int radius,float *area,float *circumference);

int main()
{
	int radius;
	float circumference,area;
	cout<<"Enter radius of circle ";
	cin>>radius;
	circle(radius, & area, & circumference);
	cout<<"area is "<<area;
	cout<<"\ncircumference is "<<circumference;
	
}
void circle(int radius,float *area,float *circumference)
{
	*area = pi*radius*radius;
	*circumference=2*pi*radius;
	
}
