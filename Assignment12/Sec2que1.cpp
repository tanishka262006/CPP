
//Scan 2 strings from user here and find their length.
//Compare them and check if the are equal or not.
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char *p,*q;
	p=new char[20];
	q=new char[20];
	cout<<"enter first string ";

			cin.getline(p,20);
		cout<<"enter second string ";
			cin.getline(q,20);
		int len1=strlen(p);
		int len2=strlen(q);
		cout<<"\nlength of strring 1 is "<<len1;
		cout<<"\nlength of string 2 is "<<len2;
		if(strcmp(p,q)==0)
		{
			cout<<"\nStrings  are equal ";
		}
		else
		{
			cout<<"\nStrings not equal ";
		}
		
	
	

	
	
	
}


