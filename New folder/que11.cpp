/*Define a function to copy one string in another string.*/
#include<iostream>
using namespace std;
int main()
{
	char source[30];
	char target[30];
	cin.getline(source,30);
	int i=0;
	for(i=0;source[i]!='\0';i++)
	{
		target[i]=source[i];
	}
	cout<<target;
	
	
}
