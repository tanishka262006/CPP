//Scan n integers from user.Print addition of only even numbers out of n integers.
#include<iostream>
using namespace std;
int main()
{
	int *p,n;
	cout<<"enter value of n ";
	cin>>n;
	p=new int[n];
	int sum =0;
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
		if(*(p+i)%2==0)
		{
			sum = sum+*(p+i);	
		}
	}
	cout<<sum;
	
	
	
	
}


