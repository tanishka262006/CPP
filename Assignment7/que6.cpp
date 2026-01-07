#include<iostream>
using namespace std;
class Number	
	{
		public:
			int x,y;
			void add(Number temp1,Number temp2)
			{
				x=temp1.x+temp2.x;
				y=temp1.y+temp2.y;
			}
			void print()
			{
				cout<<"Addition is "<<x<<" "<<y;
			}
	};
	Number scan();
	void scan(Number & temp);
	int main()
	{
		Number T1,T2,T3;
		scan(T1);
		T2=scan();
		T3.add(T1,T2);
		T3.print();
	}
	Number scan()
	{
		Number temp;
		cin>>temp.x>>temp.y;
		return temp;
	}
	void scan(Number & temp)
	{
		
		cin>>temp.x>>temp.y;
		
	}


