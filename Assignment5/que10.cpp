/*Scan a character from user.Define function change() to change this character to uppercase if it is in lowercase.
Function returntype should be void.*/
#include<iostream>
using namespace std;
void change(char ch);
int main()
{
	char ch;
	cout<<"Enter a character ";
	cin>>ch;
	change(ch);
}
void change(char ch)
{
	
	if(ch>='a' && ch<='z')
	{
		cout<<"\nlowercase alphabet change to Uppercase alphabet= ";
		ch = ch -32;
		cout<<ch;
	}
	else
	{
		cout<<"digit ";
	}
}
	

