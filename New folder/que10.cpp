/*Define a function to find length of a string.*/
#include<iostream>
using namespace std;
int main()
{
	char str1[30];
	cin.getline(str1,30);
	int i=0;
	while(str1[i]!='\0')
	{
		i++;
	}
	cout<<"Length of string is "<<i;
}
