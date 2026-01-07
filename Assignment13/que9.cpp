/*.WAP to understand difference between ios::app and ios::ate*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char path[]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	fstream fvar;
	fvar.open(path,ios::in|ios::app|ios::out);
	if(fvar.fail()==1)
	{
		cout<<"Can't connected file";
		exit(1);
	}
	cout<<"file connected ";
	fvar.seekg(0,ios::beg);
	fvar<<"hello";
	
	fvar<<"hi";
	

}


