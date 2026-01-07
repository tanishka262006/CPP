#include<iostream>
using namespace std;
class Base
	{
		private:
			int b;
		public:
			//You can add your own member functions
			int scanbase()
			{
				cin>>b;
				return b;
			}
	};
	class Power
	{
		private:
			int p;
		public:
			//You can add your own member functions
			int scanpower()
			{
				cin>>p;
				return p;
			}
	};
	int calc(int b,int  p);
	int main()
	{
		Base base;
		Power power;
		//Calculate base^power in independannt function calc().
		//Print result in main().
		//Do not use friend function.
		int b=base.scanbase();
		int p=power.scanpower();
		int ans=calc(b,p);
		//cout<<ans;
	}
	int calc(int b,int p)
	{
		int ans=1;
		for(int i=1;i<p;i++)
		{
			ans=ans*b;
		}
		cout<< ans;
	}

