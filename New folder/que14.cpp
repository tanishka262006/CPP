//Scan a string from user and store it in runtime memory.
//Define function print to print that string.
#include<iostream>
using namespace std;
void print(char *p);
int main()
{
	char str1[20];
	print(str1);

}
void print(char *p)
{
	cin.getline(p,20);
	cout<<p;
}


