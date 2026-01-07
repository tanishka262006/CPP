//Scan a number from user.Print message correct input if number lies between 15 and 20.

#include<iostream>
using namespace std;
int main()
{
	int num1;
	cout<<"enter a number ";
	cin>>num1;
	num1>15 && num1<20?cout<<"correct input":cout<<"invalid";
	return 0;
}
