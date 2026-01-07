//WAP to understand the concept of enumeration.
#include<iostream>
using namespace std;

	enum colour
	{
		red=10,
		blue=red+5,
		violet=blue+red
	};
	int main()
	{
	cout<<"\nred is "<<red;
	cout<<"\nviolet is "<<violet;
	cout<<"\nblue is "<<blue;
	
}

