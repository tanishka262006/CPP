/*Write a menu driven program for user to choose from any given 3 language.
e.g.If user enters 1,print marathi,for 2,print hindi and so on.*/
#include<iostream>
using namespace std;
int main()
{
	int choice;
	cout<<"enter choice ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			cout<<"marathi";
			break;
		}
		case 2:
		{
			cout<<"hindi ";
			break;
		}
		case 3:
		{
			cout<<"english ";
			break;
		}
		default:
		{
			cout<<"invalid choice ";
		}
		
	}
	return 0;
}
