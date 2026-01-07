#include<iostream>
using namespace std;
class Number
	{
		private:
			int x,y;
			void scan();
			void print();
		public:
			static void scanfun(Number & temp1,Number & temp2);
			static void printfun(Number  temp1,Number  temp2);
		//Do not add your own memberfunction.
		//scan x and y in scan() function only
		//print x and y in print() function only.
	};
	void Number::scanfun(Number & temp1,Number & temp2)
	{
		temp1.scan();
		temp2.scan();
	}
	void Number::scan()
	{
		cin>>x>>y;
	}
	void Number::printfun(Number  temp1,Number  temp2)
	{
		temp1.print();
		temp2.print();
	}
	void Number::print()
	{
		cout<<x<<y;
	
	}
	int main()
	{
		//Scan and print data for 2 objects.
		Number num1,num2;
		Number::scanfun(num1,num2);
		Number::printfun(num1,num2);
	
		
	}

