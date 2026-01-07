#include<iostream>
using namespace std;
class Number
	{
		int x,y;
		friend class Digit;
	};
	class Digit
	{
		public:
			void getdata()
			{
				Number obj;
				//scan and print obj here.
				cout<<"enter two integers ";
				cin>>obj.x>>obj.y;	
				cout<<"two integers are "<<obj.x<<" "<<obj.y;
			}
	};
	int main()
	{
		Digit D;
		D.getdata();
	}

