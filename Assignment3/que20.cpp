//Scan a 3 digit number from user.Print its each digit separately.

#include<iostream>
using namespace std;
int main()
{
	int num,digit1,digit2,digit3;
	cout<<"enter 3 digit number ";
	cin>>num;
	digit1=num/100;
	digit2=(num/10)%10;
	digit3=num%10;
	cout<<"digit one is "<<digit1<<"\ndigit two is "<<digit2<<"\ndigit three is "<< digit3;
	
	
}
