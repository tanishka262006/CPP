/*Scan a string from user.Count number of vowels in string.*/
#include<iostream>
using namespace std;
int main()
{
	
char str1[40];
cin.getline(str1,40);
int i=0,count=0;
while(str1[i]!='0')
{
	if(str1[i]=='a'||str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u')
	{
		count++;
	}
	i++;
}
cout<<"vowels are "<<count;
}
