/*.Scan array of 8 integers from user.Write menu driven program for following activities.
-find largest value
-find smallest value
-Scan a number from user and check if it is present in the array or not.*/
#include<iostream>
using namespace std;
int main()
{
	int arr[8];
	int choice;
	cout<<"enter 1 for largest value,2 for smallest value ,3 for check array elment present or not ";
	cin>>choice;
	for(int i=0;i<8;i++)
	{
		cin>>arr[i];
	}
	switch(choice)
	{
		case 1:
		{
			int max=arr[0];
			for(int i=0;i<8;i++)
			{
				if(arr[i]>max)
				{
					max=arr[i];
				}
			}
			cout<<"Largest no. is "<<max;
			break;
		}
		case 2:
		{
			int min=arr[0];
			for(int i=0;i<8;i++)
			{
				if(min>arr[i])
				{
					min=arr[i];
				}
			}
			cout<<"smallest no. is "<<min;
			break;
		}
		case 3:
		{
			int num;
			cin>>num;
			for(int i=0;i<8;i++)
			{
				if(num==arr[i])
				{
					cout<<"yes it is present in array ";
				}
				else
				{
					cout<<"not found ";
				}
			}
			
			break;
		}
		
		
	}
}


