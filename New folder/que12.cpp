//12.WAP to understand default argument.
#include<iostream>
using namespace std;
class Number
{
	public:
		int a,b;
//	Number(int x,int y=8)
//	{
//		print(x);
//	}
void scan(int x,int y)
{
	cout<<x<<y;
}
	void print(int x,int y=8)
	{
//		scan(3);
		cout<<x<<y;
		
	}
};
int main()
{
	Number num;
	num.print(3);
	

}


