/*Scan a number from user in main().Define functions to find square and cube of a number.
Print both square and cube in main().
(Use parameter passing by value.)*/
#include<iostream>
using namespace std;
int square(int num);
int cube(int num);
int main()
{
	int num;
	cout<<"Enter a number ";
	cin>>num;
	int y=square(num);
	int x=cube(num);
	cout<<"\nsquare is "<<y;
	cout<<"\ncube is "<<x;
	
}
int square(int num)
{
	int sqr=num*num;
	
	return sqr;
	
}
int cube(int num)
{
	int cbe=num*num*num;
	return cbe;
}



