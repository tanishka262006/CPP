/*Repeat Q22.Returntype of smpintr() must be void now.Print simple interest in main().*/

#include<iostream>
using namespace std;
void smpintr(int p,int n,float r,float & SI);
int main()
{
	int principle,years;
	float rate,simpleInterest;
	cout<<"enter principle amount,number of years and rate of interest ";
	cin>>principle>>years>>rate;
	smpintr(principle,years,rate,simpleInterest);
	cout<<"simple interest is "<<simpleInterest;
	
	
}
void smpintr(int p,int n,float r,float & SI)
{
	 SI=(p*r*n)/100;
	
}



