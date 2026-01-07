/*WAP to read data from file.Read all data from file and print it on console.
Perform experiment while connecting file.e.g. incorrect path,incorrect filename.*/
#include<iostream>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	ifstream fin(path);
	if(fin.fail()==1)
	{
		cout<<"can't connected "<<endl;
		exit(1);
	}
	cout<<"connected "<<endl;
	char str[100];
	while(fin.eof()==0)
	{
//		fin.getline(str,100);
		char ch=fin.get();
		cout<<ch;
	}

}


