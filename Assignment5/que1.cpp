//1.Scan array of 10 integers.Copy it in another array.
//Print both arrays.
//([ ] notation)
#include<iostream>
using namespace std;
int main()
{
	int original[10];
	int target[10];
	for(int i=0;i<10;i++)
	{
		cin>>original[i];
	}
	cout<<"\noriginal array is ";
	for(int i=0;i<10;i++)
	{
		cout<<original[i];
	}
	cout<<"\ncopied array is ";
	for(int i=0;i<10;i++)
	{
		target[i]=original[i];
		cout<<target[i]<<"\n ";
	}
	
	
}
