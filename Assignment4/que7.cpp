/*Scan array of 8 integers from user.Copy it in another array in reverse order.
(Write code on paper first.)*/
#include<iostream>
using namespace std;
int main()
{
	int source[8];
	int target[8];
	for(int i=0;i<8;i++)
	{
		cin>>source[i];
	}
	for(int i=0;i<8;i++)
	{
		target[i]=source[8-i-1];
		cout<<"\n"<<target[i];
	}
	
	
	
}
