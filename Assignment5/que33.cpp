#include<iostream>
using namespace std;
void myfun(int & m,int **n)
{
	**n=40;
	 m=25 ;
}

int main()
{
	int a = 10;
	int b = 20;
	cout<<a<<" "<<b;  //10  20  
	int * p;
	int * q;
	p=&a;
	q=&b;
	myfun(*p, &q);
	cout<<a<<" "<<b;  //25  40
	return 0;
}

