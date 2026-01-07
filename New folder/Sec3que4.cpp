/*Keep scanning a string from user until user enters STOP.
Count total number of uppercase alphabets user has entered
while entering strings.*/
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char str[100];
	
	int count=0,i=0;
	while(1)
	{
		cin.getline(str,100);
		if(strcmp(str,"STOP")==0)
		{
			break;
		}
		i++;
	}
	for(i=0;str[i]!='\0';i++)
	{
		if(str[i]>='A'&&str[i]<='Z')
		{
			count++;
		}
		
	}
	cout<<count;


}


