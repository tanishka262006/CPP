/*class Number
	{
		public:
			int x;
			int y;
		public:
			void set(); //will assign values to x and y
			void change();//will increment values of x and y by 1
			void show();//prints values of x and y.
	};
For 3 objects of class Number,call member functions in different sequence 
and try to understand the output.*/

#include<iostream>
using namespace std;
class Number
	{
		public:
			int x;
			int y;
		public:
			void set(); //will assign values to x and y
			void change();//will increment values of x and y by 1
			void show();//prints values of x and y.
	};
	void Number:: set()
	{
		cout<<"\nenter two values ";
		cin>>x>>y;
	}
	void Number::change()
	{
		cout<<"\nvalues are "<<x++<<" "<<y++;
		
	}
	void Number::show()
	{
		cout<<"\nvalues are after incrementing "<<x<<" "<<y;
		
	}
	int main()
	{
		Number num1,num2,num3;
		num1.set();
		num1.change();
		num1.show();
		
		num2.set();
		num2.change();
		num2.show();
		
	}


