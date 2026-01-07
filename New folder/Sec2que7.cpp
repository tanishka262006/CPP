//For given main(),scan 2 strings from user and compare them for equality.
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char *p;
	char *q;
	p=new char[20];
	q=new char[30];
	cout<<"Enter a string ";
	cin.getline(p,20);
	cout<<"Enter a string ";
	cin.getline(q,30);
	int a=strcmp(p,q);
	if(a==0)
	{
		
	cout<<"Strings are equal ";
}
	else if(a==1)
	{
		cout<<p<<" is greater than "<<q;
	}
	else
	{
		cout<<"strings are not equal ";
	}
}


