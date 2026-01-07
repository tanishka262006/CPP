//Scan array of n integers.Copy it in another array
#include<iostream>
using namespace std;
int main()
{
	int n,n2;
	cout<<"enter value of numbers ";
	cin>>n>>n2;
	int *p;
	int *ptr;
	p=new int[n];
	ptr = new int[n2];
	cout<<"enter array elemnts ";
	for(int i=0;i<=n-1;i++)
	{
		cin>>*(p+i);
		
	}
	cout<<"new array is\n";
	for(int i=0;i<=n-1;i++)
	{
		*(ptr+i)=*(p+i);
		cout<<*(ptr+i)<<"\n";
	}
	return 0;
	
	
}
