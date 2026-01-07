//Scan array of n integers from user.Copy it in another array in reverse array
#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter value of n ";
	cin>>n;
	int *p;
	int *ptr;
	p=new int[n];
	ptr=new int[n];
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
		cout<<"\nValue of array "<<i<<" is "<<*(p+i);
	}
	for(int i=0;i<n;i++)
	{
		*(ptr+(n-1-i))=*(p+i);	
	}
	for(int i=0;i<n;i++)
	{
		cout<<*(ptr+i);	
	}
	
	
		
	
}
