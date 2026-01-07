/*Count number of uppercase alphabets in your file.*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char path[]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	ifstream fin(path);
	if(fin.fail()==1)
	{
		cout<<"Can't connected file";
		exit(1);
	}
	int count=0;
	char ch;
	cout<<"file connected ";
	while(fin.eof()==0)
	{
		ch=fin.get();
		if(ch>='A'&&ch<='Z')
		{
			count++;
		}
	}
	cout<<"Uppercase alphabets are "<<count;

}


