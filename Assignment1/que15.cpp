//Scan length and width of a rectangle from user.Check if it is square or rectangle.
#include<iostream>
using namespace std;
int main()
{
	int length,width;
	cout<<"enter length and width ";
	cin>>length>>width;
	length==width?cout<<"square":cout<<"rectangle";
	return 0;
}

