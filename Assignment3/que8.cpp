/*Declare and initialize an array of 8 integers.Copy it in another array in reverse order.
([] notation)*/
#include<iostream>
using namespace std;
int main()
{
	int arr[8];
	int arr2[8];
	 cout << "Enter array elements: ";
	for(int i=0;i<=7;i++)
	{
		cin>>arr[i];
	}
	for(int i=0;i<=7;i++)
	{
		arr2[7-i]=arr[i];
	
	}
	for(int i=0;i<=7;i++)
	{
		cout<<arr2[i]<<"\n";
	
	}
	
}
