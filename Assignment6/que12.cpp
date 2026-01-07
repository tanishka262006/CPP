#include<iostream>
using namespace std;
class Number
{
	public:
		int x,y;
		void print()
		{
			cout<<x<<y;
		}
};
Number scan();
void print(Number & temp);
int main()
	{
		Number T1,T2;
		T1 = scan();
		T2 = scan();
		print(T1);
		T2.print();
	}
	Number scan()
	{
		Number temp;
		cout<<"enter values of x and y ";
		cin>>temp.x>>temp.y;
		return temp;
	}
	void print(Number & temp)
	{
		cin>>temp.x>>temp.y;
		cout<<temp.x<<temp.y;
		
	}
	

