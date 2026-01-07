//Scan array of 8 integers from user.Print addition of all integers in array.
#include<iostream>
using namespace std;
int main()
{
	int arr[8];
	int *p;
	cout<<"enter array elments ";
	p = &arr[0];
	for(int i=0;i<=7;i++)
	{
		cin>>*(p+i);
		
	}

	int sum=0;
	for(int i =0;i<=7;i++)
	{
	sum = sum+ *(p+i);
	
	}
	cout<<"\nsum "<<sum;
	return 0;
}
