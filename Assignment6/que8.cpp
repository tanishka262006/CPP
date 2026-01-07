/*class Number
	{
		public:
			int x,y;
		public:
			void print();
	};
	void scan(Parameter if any);
Scan data for 2 objects of Number and print them.
Define all member functions outside the class.*/
#include<iostream>
using namespace std;
class Number
	{
		public:
			int x,y;
		public:
			void print();
			
	};
	void scan(Number & temp);
	int main()
	{
		Number num1,num2;
		scan(num1);
		scan(num2);
	
		num1.print();
		num2.print();
		
	}
	void Number::print()
	{
		cout<<x<<" "<<y<<"\n"<<endl;
		
	}

	void scan(Number & temp)
	{
		cin>>temp.x>>temp.y;
		cout<<temp.x<<" "<<temp.y<<endl;
    }

	


