//Scan array of n characters from user.Count how many of them are uppercase alphabets.
#include<iostream>
using namespace std;
int main()
{
	int n;
	char *p;
	
	cout<<"enter how many characters ";
	cin>>n;
	p = new char[n];
	
	int uppercase = 0;
	
	for (int i = 0;i<n;i++)
	{
		cin>>*(p+i);
	}
	for (int i =0;i<n;i++)
	{
		if(*(p+i)>='A' && *(p+i)<='Z')
		{
			uppercase++;
		}
		
		
	}
	cout<<uppercase;
	
	
	
	
}

