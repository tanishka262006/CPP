//Declare and initialize an array of n integers.Copy it in another array in reverse order.
#include<iostream>
using namespace std;
int main()
{
	int *source;
	int n;
	cout<<"enter value of n ";
	cin>>n;
	int target[n];
	
	source = new int[n];
	for(int i=0;i<n;i++)
	{
		cin>>*(source + i);
	}
	for(int i=0;i<n;i++)
	{
 	    *(target + i)=*(source + n -i-1);
		cout<<"\n"<<target[i];
	}
	
	return 0;
	
}


