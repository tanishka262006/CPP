//Scan a character from user.Check if it is digit or not
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"enter character ";
	cin>>ch;
	ch>='1' && ch<='9'?cout<<"digit":cout<<"not a digit";
	return 0;
	
	
	
} 
