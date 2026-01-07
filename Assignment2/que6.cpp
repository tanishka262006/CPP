/*Scan a gender from user.If user enters m OR M , print MALE.
If user enters f OR F , print FEMALE.Print wrong input for any other character.*/
#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"enter m or M for male and F or f for female ";
	cin>>ch;
	if(ch=='m' || ch=='M')
	{
		cout<<"Male";
	}
	else if(ch=='F' || ch=='f')
	{
			cout<<"female";
	}
	else
	{
		cout<<"wrong input";
	}
	return 0;
}
