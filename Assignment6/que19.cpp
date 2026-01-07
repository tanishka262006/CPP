/*Declare array of 5 integers.Scan those 5 integers from user.Accept only positive value
as input.If user enters negative value,give message "Please enter positive values only".
Write whole code in main() only.*/
#include<iostream>
using namespace std;
int main()
{
	int arr[5];
	for(int i=0;i<5;i++)
	{
		cin>>arr[i];
		if(arr[i]<0)
		{
			cout<<"enter positive value ";
		}
		cout<<arr[i];
	}
	
	
}
