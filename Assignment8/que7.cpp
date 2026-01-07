#include<iostream>
using namespace std;
class Number
	{
		private:
			int x;
			void scandata();
			void printdata();
			friend int main();
	};
	void Number::scandata()
	{
		cout<<"enter a integer ";
		cin>>x;	
	}
	void Number::printdata()
	{
		cout<<"the integer is "<<x;
	}
	int main()
	{
		//Scan and print data of one object of Number.
		Number var1;
		var1.scandata();
		var1.printdata();
		
	}


