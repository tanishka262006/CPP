/*Scan principle amount,number of years and rate of interest from user in main().
Define function smpintr() to calculate simple interest.Print simple interest in main().
Calculate simple interest in function and return it to main()*/
#include<iostream>
using namespace std;
float smpintr(int p,int n,float r);
int main()
{
	int principle,years;
	float rate,SI;
	cout<<"enter principle amount,number of years and rate of interest ";
	cin>>principle>>years>>rate;
	SI=smpintr(principle,years,rate);
	cout<<"simple interest is "<<SI;
	
	
}
float smpintr(int p,int n,float r)
{
	float SI=(p*r*n)/100;
	return SI;
}


