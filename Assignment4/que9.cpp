/*Keep scanning a character from user until user enters '?'.Count only alphabets(capital or small) user has entered.
The loop you have to use is given below.You have to complete the remaining code.*/
#include<iostream>
using namespace std;
int main()
{
	int capital = 0;
	int small = 0;
	char ch;
	while(2<=5
	)
	{
		cout<<"enter a character ";
		cin>>ch;
		if(ch>='A' && ch <= 'Z')
		{
			capital++;
		}
		else if(ch>='a' && ch <= 'z')
		{
			small++;
		}
		if(ch=='?')
		{
			break;
		}
	}
	cout<<capital<<"\n"<<small;
}

