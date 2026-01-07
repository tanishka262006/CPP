//Write a program to explain all rules of references in CPP.
#include<iostream>
using namespace std;
void check(int & p);
int main()
{
	int x=10;
	int & y = x;
	cout<<"\n"<<y;
	int & z=y;
	cout<<"\n"<<z;
	check(x);
	cout<<"\nafter function value of y is "<<y;
	cout<<"\nafter function value of z is "<<z;
	cout<<"\nafter function value of x is "<<x;
	
	
	
}
void check(int & p)
{
	p=14;
}

