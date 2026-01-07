#include<iostream>
using namespace std;
class Power;
class Base
	{
		int b;
		friend int main();
		void calc(Base b,Power p);
	};
	class Power
	{
		int p;
		friend int main();
		void calc(Base b,Power p);
	};
	void calc(Base b,Power p);
	int main()
	{
		Base base;
		Power power;
		cin>>base.b>>power.p;
		calc(base.b,power.p);
		
	}
	void calc(Base b,Power p)
	{
		//calculate base^power here, using objects created in main.
		int ans=1;
		for(int i=0;i<p.p;i++)
		{
			ans=ans*b.b;
		}
		cout<<ans;
		
		
	}

