/*Scan 3 strings from user.Find out which one will go first in dictionary.*/
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char str1[20];
	char str2[20];
	char str3[20];
	
	cin.getline(str1,20);
	cin.getline(str2,20);
	cin.getline(str3,20);
	char* smallest = str1;
    if(strcmp(str2, smallest) < 0)
    {
        smallest = str2;
    }	
    if(strcmp(str3, smallest) < 0)
    {
    	smallest = str3;
	}
    cout << smallest;	
}
