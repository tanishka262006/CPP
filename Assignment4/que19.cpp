//Scan array of n integers.Find the minimum value in array
#include<iostream>
using namespace std;
int main()
{
	int *p,n;
	cout<<"enter value of n ";
	cin>>n;
	p= new int[n];
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
	}
int	min=*(p+0);
	for(int i=0;i<n;i++)
	{
		if(min>*(p+0))
		{
			min = *(p+i);
		}
	}
	cout<<"minimum value is "<<min;
	
	
}

