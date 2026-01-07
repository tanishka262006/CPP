//Scan array of n integers from user.Print addition of all integers in array
#include<iostream>
using namespace std;
int main()
{
	int n,n2;
	cout<<"enter value of numbers ";
	cin>>n;
	int *p;

	p=new int[n];

	cout<<"enter array elemnts ";
	for(int i=0;i<=n-1;i++)
	{
		cin>>*(p+i);
		
	}
	int sum =0;
	cout<<"sum is\n";
		for(int i=0;i<=n-1;i++)
	{
		sum = sum + *(p+i);
		
	}
	cout<<sum;
	}
	
