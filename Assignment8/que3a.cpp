#include<iostream>
using namespace std;

class Number
	{
		private:
			int x,y;
			void scan();
			void print();
		public:
			static void scanfun(Number & temp);
			static void printfun(Number temp);
		//Do not add your own memberfunction.
		//scan x and y in scan() function only
		//print x and y in print() function only.
	};
	void Number::scanfun(Number & temp)
	{
		temp.scan();
	}
	void Number::printfun(Number temp)
	{
		temp.print();
	}
	void Number::scan()
	{
		cout<<"\nEnter two integers ";
		cin>>x>>y;
	}
	void Number::print()
	{
		cout<<"\nthe two integers Are ";
		
		cout<<x<<" "<<y;
	}
	
	int main()
	{
		//Scan and print data for 2 objects.
		Number var1,var2;
		Number::scanfun(var1);
		Number::scanfun(var2);
		Number::printfun(var1);
		Number::printfun(var2);
		
		
	}


