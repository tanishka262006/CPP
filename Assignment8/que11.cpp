#include<iostream>
using namespace std;
class Base
	{
		int b;
		//do not add member function here.
		
		friend class Calc;
	};
	class Power
	{
		int p;
		//do not add member function here.
		
		friend class Calc;
	};
	class Calc
	{
		private:
			int calculate();
			//do not add member function here.
			friend int main();
	};
	int Calc::calculate()
	{
		Base b;
		Power p;
		cout<<"Enter base and power ";
		cin>>b.b>>p.p;
		int ans=1;
		for(int i=1;i<=p.p;i++)
		{
			ans=ans*b.b;
		}
		cout<<"ANS for base^power is "<<ans;
	}
	
	int main()
	{
		Base base;
		Power power;
		Calc obj;
		obj.calculate();
}
		

