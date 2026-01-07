/*Scan necessary data to find simple interest.If simple interest is greater than 5000/-,
ask user to buy equity of total amount(principle and simple interest).
If simple interest is less than or equal to 5000/-,ask user to invest total amount in mutual fund.
(if else code,you can't use switch case here.)*/
#include<iostream>
using namespace std;
int main()
{
	float simpleinterest;
	int principle,rate,numberofyears;
	simpleinterest=(principle*rate*numberofyears)/100;
	cout<<"\nenter principle,rate,numberofyears\n ";
	cin>>principle>>rate>>numberofyears;
	cout<<"\nsimpleinterest is "<<simpleinterest;
	if(simpleinterest>5000)
	{
		cout<<"\nbuy equity of total amount";
	}
	else if(simpleinterest<=5000)
	{
		cout<<"\ninvest in mutual funds";
	}
	else
	{
		cout<<"invalid input";
	}
	
} 
