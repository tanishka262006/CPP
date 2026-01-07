/*4.Scan a string from user.It may contain multiple spaces between words.
Your task is to remove extra spaces from string.
input = "this     is    cpp      file     handling";
output = "this is cpp file handling".
*/
#include<iostream>
using namespace std;
int main()
{
	char str[100];
	cin.getline(str,100);
	int i=0;
	while(str[i]!='\0')
	{
		if(str=="  ")
		{
			str=str-32;
		}
			i++;
	}
	
	cout<<str;


}


