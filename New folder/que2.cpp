/*WAP to understand this pointer.*/
#include<iostream>
using namespace std;
class Number
{
	public:
		int x;
		void set(int x)
		{
			this->x=x;
		}
		void print()
		{
			cout<<x;
		}
};
int main()
{
	Number num1;
	num1.set(3);
	num1.print();
}
