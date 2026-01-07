/*class Number
	{
		public:
			static int x;
			static void show();
	};
Assign value to x in main() and print its value in show().
Remember membership identity lable.Read notebok to solve error.*/
#include<iostream>
using namespace std;
class Number
	{
		public:
			static int x;
			static void show();
	};
	int main()
	{
		Number num1;
		Number::x=4;
	}
	void Number::show()
	{
		cout<<Number::x;
	}
