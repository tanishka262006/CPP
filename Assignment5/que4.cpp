//Scan array of 6 characters from user and print them.
//([] notation)
#include<iostream>
using namespace std;
int main()
{
	int arr[6];
	cout<<"enter array elemnts ";
	for(int i=0;i<6;i++)
	{
		cin>>arr[i];
	}
	for(int i=0;i<6;i++)
	{
		cout<<"\n "<<i<<"elemnts is "<<arr[i];
	}
}
