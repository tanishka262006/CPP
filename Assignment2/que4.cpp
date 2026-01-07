//Repeat Q3 using switch.
#include<iostream>
using namespace std;
int main()
{
	char choice;
	cout<<"enter CHARACTER TO PRINT fruit name ";
	cin>>choice;
	switch(choice)
	{

	case 'A':{
		cout<<"Apple";
		break;
	}
	case 'B':{
		cout<<"Banana";
		break;
	}
	case 'C':{
		cout<<"Cherry";
		break;
	}
	default:{
		cout<<"some other friut";
		break;
	}
	}
	return 0;
	
}
