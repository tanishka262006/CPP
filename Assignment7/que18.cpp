#include<iostream>
using namespace std;
class Number
	{
		int x,y;
		Number addition(Number T1,Number T2);
//		(decide returntype and parameter list of addition())
		public:
			void scan();
			void print();
		Number myfun(Number T1,Number T2);
//			(decide returntype and parameter list of myfun())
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
	Number Number:: addition(Number T1,Number T2)
	{
		Number T3; 
		T3.x=T1.x+T2.x;
		T3.y=T1.y+T2.y;
		return T3 ;
	}
	Number Number:: myfun(Number T1,Number T2)
	{
		Number temp;
		temp=addition(T1,T2);
		cout<<temp.x<<temp.y;
	}
	int main()
	{
		Number T1,T2,T3;
		T1.scan();
		T2.scan();
		T3.myfun(T1,T2);
		
	}
	
