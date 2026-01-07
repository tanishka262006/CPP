/*Scan necessary data to find simple interest.If simple interest is greater than 5000/-,
ask user to buy equity of total amount(principle and simple interest).
If simple interest is less than or equal to 5000/-,ask user to invest total amount in mutual fund.
(if else code,you can't use switch case here.)*/
#include<iostream>
using namespace std;
int main()
{
	int p,r,n;
	float SI;
	cout<<"enter principle,rate and no of years ";
	cin>>p>>r>>n;
	SI = (p*r*n)/(float)100;
	if(SI>5000)
	{
		cout<<"buy equity of "<<p+SI;
		
	}
	else
	{
		cout<<"invest total amount in mutual fund ";
	}
	return 0;
}




