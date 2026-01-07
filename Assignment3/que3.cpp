//Scan array of 5 integers.Copy it in another array.
#include<iostream>
using namespace std;
int main()
{
	int num[5];
	int arr[5];
	cout<<"enter array elements ";
	for(int i=0;i<=4;i++)
	{
		cin>>num[i];	
	}
	for(int i=0;i<=4;i++)
	{
		arr[i]=num[i];
		cout<<"\n"<<arr[i];
	}	
	return 0;
}

