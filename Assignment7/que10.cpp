#include<iostream>
using namespace std;

class Number	
	{
		public:
			int x,y;
	};
	class Digit	
	{
		public:
			static void scan(Number & temp)
			{
				cout<<"enter value of x and y ";
				cin>>temp.x>>temp.y;
			}
			static void print(Number temp)
			{
				cout<<"x and y ";
				cout<<temp.x<<temp.y;
			}
			
	};
	void print(Number temp);
	int main()
	{
		Number T1,T2;
		Digit::scan(T1);
		Digit::scan(T2);
		print(T1);
		Digit::print(T2);
	}
	void print(Number temp)
	{
		cout<<"value is "<<temp.x<<temp.y;
	}
