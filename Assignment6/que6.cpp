/*class Number
	{
		public:
			int x,y;
		public:
			void scan();
			void print();
	};
Scan and print data for 2 objects of class Number.Perform experiments.*/
#include<iostream>
using namespace std;
class Number
	{
		public:
			int x,y;
		public:
			void scan();
			void print();
	};
	void Number::scan()
	{
		cin>>x>>y;
	}
	void Number::print()
	{
		cout<<x <<y<<"\n";
	}
	
int main()
{
	Number num1,num2;
	num1.scan();
	num1.print();
	
	num2.scan();
	num2.print();
	}

