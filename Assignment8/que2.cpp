#include<iostream>
using namespace std;
class Number
	{
		private:
			int x,y;
			void scan();
		public:
			void print();
	//Do not add your own memberfunction.
	};
	void Number::scan()
	{
		cout<<"\nEnter two integers ";
		cin>>x>>y;
	}
	void Number::print()
	{
		scan();
		cout<<x<<" "<<y;
	}
	int main()
	{
		//Scan and print data for 2 objects.
		Number var1,var2;
		var1.print();
		var2.print();
		
	}

