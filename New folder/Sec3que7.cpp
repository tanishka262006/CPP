/*Scan a string from user.Convert whole string in uppercase format.
*/
#include<iostream>
using namespace std;
void convert(char *str1);
int main()
{
	char str[30];
	char str2[30];
	
	cin.getline(str,30);
	convert(str);
	cout<<str;
	
}
void convert(char *str1)
{
	int i=0;
	while(str1[i]!='\0')
	{
		if (str1[i] >= 'a' && str1[i] <= 'z') {
            str1[i] = str1[i] - 32; 
        }
        i++;
	
	}
	
	
}


