/*Scan array of 6 characters from user.Count how many of them are uppercase alphabets.
([] method)*/
#include<iostream>
using namespace std;
int main()
{
	char arr[6];

	cout<<"enter array elments ";
	for(int i=0;i<=5;i++)
	{
		cin>>arr[i];
		
	}
    int uppercase = 0;
		for(int i=0;i<=5;i++)
	{
		if(arr[i]>='A' && arr[i]<='Z')
		{
			uppercase++;
		}
		
	}
	cout<<"UPPERACASE ARE "<<uppercase;
		return 0;
}
	
	
