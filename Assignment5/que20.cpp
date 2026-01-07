/*Scan a number from user in main().Define functions to find square and cube of a number.
Define only one function power() and print both results in main().
(Use parameter passing by reference)*/
#include<iostream>
using namespace std;
void square(int num,int &sqr);
void cube(int num,int & cubee);
int main()
{
	int num,sqr,cubee;
	cout<<"Enter a number ";
	cin>>num;
	square(num,sqr);
	cube(num,cubee);
	cout<<"\nsquare is "<<sqr;
	cout<<"\ncube is "<<cubee;
	
	
}
void square(int num,int &sqr)
{
	sqr=num*num;
}
void cube(int num,int & cubee)
{
	cubee=num*num*num;
}



