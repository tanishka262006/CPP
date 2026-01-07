#include<iostream>
using namespace std;
class Number
	{
		private:
			int x,y;
		public:
			void scan();
			void print();
	//Do not add your own memberfunction.
	};
	void Number::scan()
	{
		cin>>x>>y;
	}
	void Number::print()
	{
		cout<<x<<y;
	}
	int main()
	{
		Number t1,t2;
		t1.scan();
		t2.scan();
		t1.print();
		t2.print();
				//Scan and print data for 2 objects.
	}

