//Scan array of n characters from user.Count number of alphabets user has entered in array.
#include<iostream>
using namespace std;
int main()
{
	int n,count;
	count=0;
	cin>>n;
	char *p;
	p=new char[n];
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
		count++;
		
	}
	cout<<count;
	
}
