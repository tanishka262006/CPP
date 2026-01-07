#include<iostream>
using namespace std;
class Number
	{
		int x,y;
		void addition(Number temp1,Number temp2);
		public:
			void scan();
			void print();
			void myfun(Number temp1,Number temp2);
		//Do not add your own memberfunction.		
	};
	void Number::scan()
	{
		cin>>x>>y;
	}
	void Number::myfun(Number temp1,Number temp2)
	{
		addition(temp1,temp2);
	}
	void Number:: addition(Number temp1,Number temp2)
	{
		x=temp1.x+temp2.x;
		y=temp1.y+temp2.y;
	}
	void Number::print()
	{
		cout<<x<<y;
	}
	int main()
	{
		//Perform T3 = T1 + T2 for given class Number.
		Number T1,T2,T3;
		T1.scan();
		T2.scan();
		T3.myfun(T1,T2);
		T3.print();
		
	}
