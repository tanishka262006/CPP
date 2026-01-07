//Scan a character from user.Check if it is capital alphabet or not.
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"enter a chracter";
	cin>>ch;
	ch>='A'	&& ch<='Z'?cout<<"capital alphabet":cout<<"not capital alphabet";
	return 0;
}
