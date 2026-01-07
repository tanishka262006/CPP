/*Scan a string from user.Copy it in another string in reverse order.
Do not use any function from string.h header file.*/
#include<iostream>
using namespace std;
int main()
{
	char source[30];
	char target[30];
	cin.getline(source,30);
	int i=0;
	while(source[i]!='\0')
	{
		target[i]=source[i];
		i++;
	}
	cout<<target;
	

}


