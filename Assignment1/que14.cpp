//Scan a gender from user.If user enters M , print male.
//If user enter F, print female.Otherwise print wrong input.
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"\nenter m for male and f for female ";
	cin>>ch;
	if(ch=='f'|| ch=='F')
	{
		cout<<"female";
	}
	else if(ch=='m'|| ch=='M')
	{
		cout<<"male";
		
	}
	else
	{
		cout<<"wrong input";
	}
	return 0;
}


