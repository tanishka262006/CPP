#include<iostream>
using namespace std;
	class Number
	{
		int x;
		public:
			void scan();
	};
	
	class Digit::Number
	{
		private:
			void show()
			{
				//Scan and print an object of Number here.
				cin>>x;
				cout<<x;
				
			}
		public:
			void disp();
	};
	void Digit::disp()
	{
		show();
	}
	
	int main()
	{
		Digit D;
		D.disp();
		//Your code here
	}


