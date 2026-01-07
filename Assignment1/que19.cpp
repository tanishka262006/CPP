#include<iostream>
using namespace std;
int main()
{
	int num1,num2,num3,min;
	cout<<"enter 3 values ";
	cin>>num1>>num2>>num3;
	min=num1>num2?num2:num1;
	min=min>num3?num3:min;
	cout<<"minimum is "<<min;
	return 0;
	
}
