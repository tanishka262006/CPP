/*Declare and initialize an array of 6 integers.Store square of all elements of this array in another array.
Print both arrays.
(pointer notaion)*/
#include<iostream>
using namespace std;

int main()
{
	int *p;
	int arr[6];
	int arr2[6];
	p = &arr[0];
	cout<<"enter array elements ";
	for(int i=0;i<=5;i++)
	{
		cin>>*(p+i);
	}
	cout<<"original array is\n ";
	for(int i=0;i<=5;i++)
	{
		cout<<*(p+i);
	}
	for(int i=0;i<=5;i++)
	{
		arr2[i]=arr[i]*arr[i];
		cout<<"\nsqaure of "<<i<<" element is "<<arr2[i];
	}
	return 0;

}
