//WAP to understand working of enumerations.
#include<iostream>
using namespace std;


	enum colour
	{
		red =3,
		blue = red +2,
		yellow = red + blue
	};
	int main()
{
	cout<<"\n"<<red;
	cout<<"\n"<<blue;
	cout<<"\n"<<yellow;
	return 0;
}
