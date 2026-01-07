//Scan 3 integers from user.Find the largest value using conditional operator.
#include<iostream>
using namespace std;
int main()
{
	int num1,num2,num3,max;
	cout<<"enter three numbers ";
	cin>>num1>>num2>>num3;
	max=num1>num2?num1:num2;
	max=max>num3?max:num3;
	cout<<max;
	return 0;
}
