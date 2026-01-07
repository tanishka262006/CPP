#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	float square1,cube1,square2,cube2;

	cout<<"enter 2 number ";
	cin>>num1>>num2;
	square1=num1*num1;
	cube1=square1*num1;
	square2=num2*num2;
	cube2=square2*num2;
	cout<<"\nsquare of 1st is "<<square1<<"\ncube of 1st is "<<cube1;
	cout<<"\nsquare of 2nd is "<<square2<<"\ncube of 2nd is "<<cube2;
	
	return 0;
}
