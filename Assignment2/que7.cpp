//Repeat Q6 using switch case.
	#include<iostream>
	using namespace std;
	int main()
	{
	
	char choice;
	cout<<"enter M for male and F for female ";
	cin>>choice;
	switch(choice)
	{

	case 'M':
	{
		cout<<"Male";
		break;
	}
	case 'F':
	{
		cout<<"female";
		break;
	}
		case 'm':
	{
		cout<<"Male";
		break;
	}
	case 'f':
	{
		cout<<"female";
		break;
	}
	default:
	{
		cout<<"wrong input";
		break;
	}
	}
	
	return 0;
	
}
