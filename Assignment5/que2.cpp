/*Scan array of 6 integers from user.Find the largest value from array.
(pointer notation)*/
#include<iostream>
using namespace std;
int main()
{
	int arr[6];
	int *p=&arr[0];
	int max;
	
	cout<<"enter 6 integers for array ";
	for(int i=0;i<6;i++)
	{
		cin>>*(p+i);
	}
	max = *(p+0);
	for(int i=0;i<6;i++)
	{
		if(*(p+i)>max)
		{
			max=*(p+i);
			
			
		}
	}
	cout<<"largest value is "<<max;
	return 0;
	
	
	
}


