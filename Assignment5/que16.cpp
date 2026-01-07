//Scan length and width of rectangle in main().Define function rectangle() to
//find area and perimeter of rectangle..Repeat question 15.Use parameter passing by address.
#include<iostream>
using namespace std;
void rectangle(int length,int width,int *area,int *perimeter);
int main()
{
	int length,width,area,perimeter;
	cout<<"Enter length and width of rectangle ";
	cin>>length>>width;
	rectangle(length,width,&area,&perimeter);
	cout<<"\nArea of rectangle is "<<area;
	cout<<"\nPerimeter of rectangle is "<<perimeter;
	
}
void rectangle(int length,int width,int *area,int *perimeter)
{
	*area = length*width;
	*perimeter=2*(length+width);
}

