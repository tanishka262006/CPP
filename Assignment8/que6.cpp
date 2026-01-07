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
				cin>>obj.x>>obj.y;
				cout<<obj.x<<obj.y;
			}
	};
	main()
	{
		Digit D;
		D.getdata();
	}
