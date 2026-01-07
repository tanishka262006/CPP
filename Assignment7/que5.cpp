#include<iostream>
using namespace std;
class Number	
	{
		public:
			int x,y;
			void scan()
			{
				cin>>x>>y;
			}
			Number add(Number temp1,Number temp2)
			{
				Number ans;
				ans.x=x+temp2.x;
				ans.y=y+temp2.y;
				return ans;
			}
			void print()
			{
				cout<<x<<y;
			}
	};
	int main()
	{
		Number T1,T2,T3;
		T1.scan();
		T2.scan();
		T3 = T1.add(T1,T2);
		T3.print();
	}

