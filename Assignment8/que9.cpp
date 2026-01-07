
#include<iostream>
using namespace std;
class Base
	{
		int b;
		friend class Calc;
	};
	class Power
	{
		int p;
		friend class Calc;
	};
	class Calc
	{
		public:
			int calculate(Base b,Power p);
			
	};
	int Calc::calculate(Base b,Power p)
	{
		cout<<"Enter base and power ";
		cin>>b.b>>p.p;
		int ans=1;
		for(int i=0;i<p.p;i++)
		{
			ans=ans*b.b;
		}
		return ans;
	}
	int main()
	{
		Base base;
		Power power;
		Calc obj;
		int ans=obj.calculate(base,power);
		//using calculate function find base^power.
		//print answer in main().
		cout<<"Answer of base^power is "<<ans;	
	}


