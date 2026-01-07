	#include<iostream>
	using namespace std;
	class Base
	{
		private:
			int b;
		public:
			void scanbase();
			int getbase();
	};
	void Base::scanbase()
	{
		cout<<"Enter base of number ";
		cin>>b;
	}
	int Base::getbase()
	{
		return b;
	}
	class Power
	{
		private:
			int p;
		public:
			void scanpower();
			int getpower();
	};
	void Power::scanpower()
	{
		cout<<"enter power of number ";
		cin>>p;
	}
	int Power::getpower()
	{
		return p;
	}
	void calc(Base B,Power P);
	int main()
	{
		Base base;
		Power power;
		base.scanbase();
//		base.getbase();
		power.scanpower();
//		int f=power.getpower();
		
		calc(base,power);
	}
	void calc(Base B,Power P)
	{
		int b=B.getbase();
		int p=P.getpower();
		int ans=1;
		for(int i=0;i<p;i++)
		{
			ans=ans*b;
		}
		cout<<"Ans is " <<ans;
	}
	
