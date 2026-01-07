/*Scan array of n integers from user.While scaning data,make sure that every number must be positive.
Do not accept value if user enters negative value.
Print addition of all integers.*/
#include<iostream>
using namespace std;
int main()
{
	int num,n,*p;
	cout<<"enter value of n ";
	cin>>n;
	p=new int[n];
	int sum =0;
	
	for(int i=0;i<n;i++)
	{
		cout<<"enter positive integers ";
		cin>>*(p+i);
		if(*(p+i)*(-1)!=(-*(p+i)))
		{
			
			break;
		}
		sum=sum+*(p+i);
		
		
	}
	cout<<sum;
	
}

