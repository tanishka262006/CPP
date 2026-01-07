#include<iostream>
using namespace std;
class Number
	{
		int x;
		//do not add member function here.
		friend class Digit;
	};
	class Digit
	{
		private:
			void show()
			{
				//Scan and print an object of Number here.
				Number var;
				cout<<"enter an integer ";
				cin>>var.x;
				cout<<"the integer is "<<var.x;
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
		Digit D1;
		D1.disp();
		
	}


