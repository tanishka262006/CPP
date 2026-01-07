//Do not change main() function.
	#include<iostream>
	using namespace std;
	int cube(int *x);
	void getdata(int *a,int *b);
	int square(int x);	
	int main()
	{
		int a,b;
		getdata(&a,&b); //this function scans data for its parameters.
		int sq,cu;
		sq = square(a);
		cu = cube(&a);
		cout<<"\nSquare = "<<sq<<" Cube = "<<cu;
	}
	void getdata(int *a,int *b)
	{
		cout<<"enter value of a and b ";
		cin>>*a>>*b;
	}
	int square(int x)
	{
		int sqr=x*x;
		return sqr;
	}
	int cube(int *x)
	{
		int cubee=(*x)*(*x)*(*x);
		return cubee;
	}
	



