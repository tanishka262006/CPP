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
	class Power
	{
		private:
			int p;
		public:
			void scanpower();
			int getpower();
	};
	int main()
	{
		Base base;
		Power power;
		calc(base,power);
	}

