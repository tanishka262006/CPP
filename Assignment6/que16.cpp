/*Write a program to understand pointer arithmetic.
-create an array of 5 integers.
-create an array of 5 characters
-create an array of 5 double values.
-Print addresses and values of each array,check the difference between elements.
-Create three pointers for three arrays.Using these three pointers print all the array elements.
-Using integer pointer of integer array,print square of each element in allay.
-using character pointer of character array,print acii vvalue of each character
-using double pointer for double aray,print values greater than 10.
-scan a number x from user.Using integer pointer search that x in integer array.
-declare a target array of double datatype,using double pointer,copy double array
into target array.*/
#include<iostream>
using namespace std;
int main()
{
	int arr[5];
	int *p=&arr[0];
	char arr1[5];
	char *ptr=&arr1[0];
	double arr2[5];
	double *pointer=&arr2[0];
	//for printing values
	cout<<"Enter 5 integer values ";
	for(int i=0;i<5;i++)
	{
		cin>>arr[i];
		cout<<"\nArray values "<<i<<"is:"<<arr[i];
	}
	cout<<"\nEnter 5 character value ";
	for(int i=0;i<5;i++)
	{
		cin>>arr1[i];
		cout<<"\nArray characters are "<<i<<arr1[i];
	}
	cout<<"\nEnter 5 double values ";
	for(int i=0;i<5;i++)
	{
		cin>>arr2[i];
		cout<<"\nArray values "<<i<<"is:"<<arr2[i];
	}
	for(int i=0;i<5;i++)
	{
		
		cout<<"\nArray values square "<<i<<"is:"<<*(p+i) * *(p+i);
	}
	for(int i=0;i<5;i++)
	{
		
		cout<<"\nArray values square "<<i<<"is:"<<*(ptr+i);
	}
	
	
	scan();
	
}
void scan()
{
	
}
