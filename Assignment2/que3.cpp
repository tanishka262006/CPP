/*Scan a character from user.If user gives 'A',print "APPLE",
for 'B' print "BANANA",for 'C' print "CHERRY".
For any other character,print Some Other Fruit.Do this using if else.*/
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"enter a character ";
	cin>>ch;
	if(ch=='A')
	{
		cout<<"Apple";
	}
	else if(ch=='B')
	{
		cout<<"Banana";
	}
	else if(ch=='C')
	{
		cout<<"Cherry";
	}
	else
	{
		cout<<"some other fruit";
	}
	return 0;
}
