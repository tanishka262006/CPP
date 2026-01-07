/*Write any 2 strings in file using ifstream.In the same program read those lines
from file using ofstream.*/
#include<iostream>
#include<string.h>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	ofstream fout(path);
	if(fout.fail()==1)
	{
		cout<<"can't connected "<<endl;
		exit(1);
	}
	cout<<"connected ";
		char str[100];
	cin.getline(str,100);
	fout<<str<<endl;
	cin.getline(str,100);
	fout<<str<<endl;
	fout.close();
	ifstream fin(path);
	if(fin.fail()==1)
	{
		cout<<"can't connected "<<endl;
		exit(1);
	}
	cout<<"connected "<<endl;

		char ch;
	while(fin.eof()==0)
	{
		ch=fin.get();
		cout<<ch;
	
	}


}


