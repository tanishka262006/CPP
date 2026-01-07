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
		cout<<"\nEnter two integers ";
		cin>>x>>y;
	}
	void Number::print()
	{
		cout<<"The integers are ";
		cout<<x<<" "<<y;
	}
	int main()
	{
		//Scan and print data for 2 objects.
		Number var1,var2;
		var1.scan();
		var1.print();
		var2.scan();
		var2.print();
		
	}
