//.Complete the code for following main() function.

#include<iostream>
using namespace std;
class Number
{
	int x,y;
	public:
//		void scan()
//		{
//			
//		}
	Number(int a,int b)
	{
		x=a;
		y=b;
	}
	Number()
	{
		x=0;y=0;
	}
	Number operator-()
	{
		Number ans;
		ans.x=-x;
		ans.y=-y;
		return ans;
	}
	void show()
	{
		cout<<"\nvalue of x is "<<x<<endl<<"value if y is "<<y<<endl;
	}
};
int main()
{
	Number T1(3,7);
	Number T2;
	T2 = -T1;
	T1.show();// should print 3,7
	cout<<"after negation value of x and y is ";
	T2.show();// should print -3,-7
}



