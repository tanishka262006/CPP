/*Declare and itialize an array of 8 integers.Find the smallest value from array.
(pointer notation)*/
#include<iostream>
using namespace std;
int main()
{
	int arr[8]={40,23,24,54,32,34,98,43};
	int *p = &arr[0];
	int min=*(p+0);
	
	for(int i=0;i<8;i++)
	{
		if(min>*(p+i))
		min=*(p+i);
		
	}
	cout<<"smallest value is "<<min;
	
} 


