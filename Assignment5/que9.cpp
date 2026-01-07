//Scan a character from user.Define function check() to check if it is uppercase alphabet,lowercase alphabet or 
//a digit.
#include<iostream>
using namespace std;
void check(char ch);
int main()
{
	char ch;
	cout<<"enter a character ";
	cin>>ch;
	check(ch);
	return 0;
	
}
void check(char ch)
{
	if(ch>='A' && ch<='Z')
	{
		cout<<"uppercase alphabet ";
	}
	else if(ch>='a' && ch<='z')
	{
		cout<<"lowercase alphabet ";
	}
	else
	{
		cout<<"digit ";
	}
	
	
}


