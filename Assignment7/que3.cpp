#include<iostream>
using namespace std;
class Number	
	{
		public:
			int x,y;
			void print()
			{
				cout<<x<<y;
			}
	};
	void scan(Number & temp);
	void print(Number temp);
	int main()
	{
		Number T1,T2;
		scan(T1);
		scan(T2);
		T1.print();
		print(T2);
	}
	void scan(Number & temp)
	{
		cin>>temp.x>>temp.y;
	}
	void print(Number temp)
	{
		cout<<temp.x<<temp.y;
	}



