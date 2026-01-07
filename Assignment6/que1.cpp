/*Q1.
	class Number
	{
		public:
			int x;
			int y;
	};
Create 2 objects in main().Scan their data and print.*/
#include<iostream>
using namespace std;
class Number
	{
		public:
			int x;
			int y;
			void scan()
	{
		cout<<"enter two values\n ";
		cin>>x>>y;
	}
	        void show()
	       {
			cout<<x<<"\n"<<y;
	}
	};
int main()
{
	Number var1,var2;
	var1.scan();
	var1.show();
	var2.scan();
	var2.show();
		
}


