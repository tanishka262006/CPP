/*.Scan array of 4 alphabets from user.Print ascii value of each alphabet in array.
([] notation)*/
#include<iostream>
using namespace std;
int main()
{
	char ch[4];
	
	for(int i=0;i<4;i++)
	{
		cin>>ch[i];
	}
	for(int i=0;i<4;i++)
	{
		cout<<(int)ch[i]<<"\n";
	}
	return 0;
}

