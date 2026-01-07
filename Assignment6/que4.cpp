/*class Number
	{
		public:
			int x,y;
			void scandata();
			void printdata();
	}
Scan and print details of 2 objects of class Number.Do not access x and y in non member functions.*/
#include<iostream>
using namespace std;
class Number
	{
		public:
			int x,y;
			void scandata();
			void printdata();
	};
	void Number::scandata()
	{
		cout<<"\nenter value of x and y ";
		cin>>x>>y;
	}
	void Number:: printdata()
	{
		cout<<"\nvalue of x is "<<x;
		cout<<"\nvalue of y is "<<y;
	}
int main()
{
	Number var1,var2;
	var1.scandata();
	var2.scandata();
	var1.printdata();
	var2.printdata();
	
}
