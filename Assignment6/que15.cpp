/*1.WAP to understand global variable and local variable.Check the following points.
-can we declare two local variables with same name?
-Check if local variable of one function is accessible in another function or not.//accessible but that
 have to pass by value or reference
-Check if global variables can have same name or not.///not
-Check if global variable can be initialized at declaration or not.//ya can be
-change value of global variable from one function,and check if this change
is visible in another function or not.//no not visible
-try to access gobal variable when local and global have same names.yes then local variable gets priority*/
#include<iostream>
using namespace std;
int x=10;


int main()
{
	int x=2;

	cout<<x;
	cout<<::x;
	
}
