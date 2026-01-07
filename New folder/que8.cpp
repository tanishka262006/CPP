/*Scan a string from user.Count number of words in string.*/
#include<iostream>
using namespace std;

int main()
{
	char str1[40];
	cin.getline(str1,40);
	int count=0;
	int i=0;
	while(str1[i]!='\0')
	{
		if(str1[i]==' ')
		{
			count++;
		}
		i++;
		
	}
	cout<<"words are "<<count+1;
	
}
