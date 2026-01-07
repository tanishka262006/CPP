/*WAP to copy one file into another file.
*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char spath[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	char tpath[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file2.txt";
	ifstream sfin(spath);
	ofstream tfout(tpath);
	if(sfin.fail()==1)
	{
		cout<<"can't connected ";
		exit(1);
	}
	cout<<"connected ";
	char ch;
	sfin.seekg(0,ios::beg);
	while(sfin.eof()==0)
	{
		ch=sfin.get();
		tfout<<ch;
	}
	tfout.close();
	sfin.close();
	fstream fvar;
	fvar.open(tpath,ios::in|ios::out);
	fvar.seekg(0,ios::end);
	int number=fvar.tellg();
	cout<<"characters are "<<number;
	



}


