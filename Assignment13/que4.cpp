/*Keep scanning strings from user until user enters STOP.
Write all strings in file.

*/
#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main()
{
	char path[]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	ofstream fout(path);
	if(fout.fail()==1)
	{
		cout<<"Can't connected file";
		exit(1);
	}
	cout<<"file connected ";
	char str[100];
	while(1)
	{
		cin.getline(str,100);
		if(strcmp(str,"STOP")==0)
		{
			break;
		}
		else
		{
			fout<<str<<endl;
		}
	}


}


