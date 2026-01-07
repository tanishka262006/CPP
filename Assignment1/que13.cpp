/*A customer has deposited P Rs in bank in the form of Fixed Deposit for N years
having rate of interest 5.00%.(Here P ad N is the input from user).
Find the total amount he will get after N years.If total amount he will receive 
is greater than 12000/-,then suggest himto invest them in mutual fund 
else suggest him to buy the gold.*/
#include<iostream>
using namespace std;
int main()
{
	int p,n,r,interest;
	r=5;
	cout<<"enter price deposited and for how many years ";
	cin>>p>>n;
	interest=(p*r*n)/100;
	interest>=12000?cout<<"invest them in mutual fund":cout<<"buy the gold";
	return 0;
	
}
