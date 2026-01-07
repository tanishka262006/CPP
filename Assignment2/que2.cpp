//Repeat Q1 using switch case.Perform experiments
#include<iostream>
using namespace std;
int main()
{
	int choice;
	cout<<"enter number from 1 to 3 ";
	cin>>choice;
	switch(choice)
	{

	case 1:{
		cout<<"one";
		break;
	}
	case 2:{
		cout<<"two";
		break;
	}
	case 3:{
		cout<<"three";
		break;
	}
	default:{
		cout<<"wrong input";
		break;
	}
	}
	return 0;
	
}
