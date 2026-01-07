/*Scan an array of 6 inetegers from user.Find the maximum value in the array.
(Write code on paper first.)*/
#include<iostream>
using namespace std;
int main()
{
	int arr[6];
	int i;

 	cout<<"enter array elements ";
	for(int i=0;i<6;i++)
	{
		cin>>arr[i];
		
	}
	int max=arr[0];
	for(int i=0;i<6;i++)
	{
		
		if(arr[i]>max)
		{
			max= arr[i];
	
		}
		
		
	}
	cout<<"maximum number is "<<max;
	
}
