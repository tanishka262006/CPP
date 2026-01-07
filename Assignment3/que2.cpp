//WAP to understand working const keyword.
#include<iostream>
using namespace std;
int main()
{
	const float pi = 3.14;
	int radius;
	float area;
	cout<<"enter radius ";
	cin>>radius;
	area = pi*radius*radius;
	cout<<area;
}
