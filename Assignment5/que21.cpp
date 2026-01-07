/*Scan a number from user in main().Define functions to find square and cube of a number.
Define only one function power() and print both results in main().
(Use parameter passing by address)*/
#include<iostream>
using namespace std;
void power(int num,int*sqr, int *cubee);

int main()
{
	int num,sqr,cubee;
	cout<<"Enter a number ";
	cin>>num;
	power(num,&sqr,&cubee);
	cout<<"\nsquare is "<<sqr;
	cout<<"\ncube is "<<cubee;
	
}
void power(int num,int*sqr, int *cubee)
{
	*sqr=num*num;
	*cubee=num*num*num;
}


