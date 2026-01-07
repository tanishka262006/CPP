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
		void scan(Number & temp);
		void print(Number temp1,Number temp2);
		
	};
	void Digit::scan(Number & temp)
	{
		cout<<"enter two values ";
		cin>>temp.x>>temp.y;
	}
	void Digit::print(Number temp1,Number temp2)
	{
		cout<<"values are ";
		cout<<temp1.x<<temp1.y;
		cout<<temp2.x<<temp2.y;
	}
	
	int main()
	{
		Number T1,T2;
		Digit D;
		D.scan(T1);
		D.scan(T2);
		D.print(T1,T2);		
	}
