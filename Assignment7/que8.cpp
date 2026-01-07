#include<iostream>
using namespace std;
class Number	
	{
		public:
			int x,y;
			static void scan(Number & temp)
			{
				cin>>temp.x>>temp.y;
			}
			static void print(Number temp)
			{
				cout<<temp.x<<temp.y;
			}
	};
	
	int main()
	{
		Number T1,T2;
		Number::scan(T1);
		Number::scan(T2);
		Number::print(T1);
		Number::print(T2);
	}

