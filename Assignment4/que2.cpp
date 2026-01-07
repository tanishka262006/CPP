//Scan a character from user.Check if it is capital alphabet or small alphabet.
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"enter a character ";
	cin>>ch;
	if(ch>='A' && ch<='Z' )
	{
		cout<<"Capital Alphabet ";
		
	}
	else if(ch>='a' && ch<='z' )
	{
		cout<<"Small Alphabet ";
		
	}
	else
	{
		cout<<"other character ";
	}
	return 0;
}


