/*WAP to count number of lines,number of words and number of characters in file.*/
#include<iostream>
#include<stdlib.h>
#include<fstream>
using namespace std;
int main()
{
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	fstream fvar;
	fvar.open(path,ios::in|ios::out);
	if(fvar.fail()==1)
	{
		cout<<"can't connected ";
		exit(1);
	}
	cout<<"connected ";
	fvar.seekg(0,ios::end);
	int count=fvar.tellg();
	cout<<"no. of characters ARE "<<count<<endl;
	int countword=0;
	char ch;
	int countlines=0;
	fvar.seekg(0,ios::beg);
	while(fvar.eof()==0)
	{
		ch=fvar.get();
		if(ch==' '||ch=='\n')
		{
			countword++;
		}
		if(ch=='\n')
		{
			countlines++;
		}
		
	}
		cout<<"words are "<<countword<<endl;
		cout<<"lines are "<<countlines;
	
	
//	if(fvar.eof()==0)
//	{
//		
//	}


	
}


