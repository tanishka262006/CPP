/*Create memory at runtime for n integers.Scan n integers from user.Count how many times 10
is present in the array.*/
#include<iostream>
using namespace std;
int main()
{
	int n;
	int no_of_ten=0;
	cout<<"enter value of n ";
	cin>>n;
	int *p;
	p=new int[n];
	cout<<"enter values ";
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
		if(*(p+i)==10)
		{
			no_of_ten++;;
		}
	}
	cout<<no_of_ten;
}
