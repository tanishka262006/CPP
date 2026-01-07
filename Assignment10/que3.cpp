//Complete the code for following main() function.
#include<iostream>
using namespace std;
class Number
{
	int x,y;
	public:
		void scan()
		{
			cout<<"\nenter value of x and y ";
			cin>>x>>y;
		}
	Number operator*(Number temp)
	{
		Number ans;
		ans.x=x*temp.x;
		ans.y=y*temp.y;
		return ans;
	}
	Number operator^(int a)
	{
		Number ans;
		ans.x=x*x;
		ans.y=y*y;
		return ans;
	}
	void show()
	{
		cout<<"\nvalue of x is "<<x<<endl<<"\nvalue of y is "<<y;
	}
};

int main()
{
	Number T1,T2,T3;
	T1.scan();
	T2.scan();
	T3 = T1 * T2;
	T3.show();
	T3 = T3 ^ 2; //treat ^ as power operator.
	//It should perform x^2 and y^2; 
	T3.show();
}

