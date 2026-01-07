/*Declare and initialize an array of n integers.Store square of all elements of this array in another array.
Print both arrays.*/
#include<iostream>
using namespace std;
int main()
{
	int *source,*sqr,n;
	cout<<"enter how many values ";
	cin>>n;
	source=new int[n];
	sqr=new int[n];
	cout<<"array elemnts are ";
	for(int i =0; i<n;i++)
	{
		cin>>*(source+i);
		cout<<"\n"<<*(source+i);
	}
	cout<<"\nsquare of array elements are\n ";
	for(int i =0; i<n;i++)
	{
		*(sqr+i)=*(source+i) * *(source+i);
		cout<<"\n"<<*(sqr+i);
		
	}
	
}
