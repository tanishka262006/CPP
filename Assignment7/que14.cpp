#include<iostream>
using namespace std;
class Number
	{
		private:
			int x;
			void scandata();
			void printdata();
		public:
			static void myfun(Number temp1,Number temp2);
	};
	void Number::myfun(Number temp1,Number temp2)
	{
		scandata();
		printdata();
	}
	void Number::scandata()
	{
		cin>>x;
	}
	void Number::printdata()
	{
		cout<<x;
	}
	int main()
	{
		//Scan and print data of one object of Number.
		Number t1,t2;
		t1.myfun();
		t2.myfun();
	
	}

