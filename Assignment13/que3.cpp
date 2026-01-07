/*While connecting in write mode using ofstream class,check following possibilities.
	-correct path,file already present : file truccation will occur
	-correct path,file not present:file created and connected then
	-incorrect path:not connected
*/
#include<iostream>
#include<fstream>
#include<stdlib.h>
using namespace std;
int main()
{
	char path[100]="C:\\Users\\Tanishka\\OneDrive\\Desktop\\regal c++\\file.txt";
	ofstream fout(path);
	
	if(fout.fail()==1)
	{
		cout<<"not connected ";
		exit(1);
	}
	cout<<"connecetd ";
	char str[20];
	fout<<str;


}


