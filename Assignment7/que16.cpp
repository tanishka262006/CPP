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
			void getdata()
			{
				Number obj;
				cin>>obj.x>>obj.y;
				cout<<obj.x<<obj.y;
				//scan and print obj here.
			}
	};
	int main()
	{
		Digit D;
		D.getdata();
	}

