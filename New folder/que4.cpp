/*WAP to understand Inner classes.Perform maximum experiment.*/
#include<iostream>
using namespace std;
class Outer
{
	public:
		int x;
		class Inner
		{
			public:
				int y;	
		};
		
};
int main()
{
	Outer out;
	Outer::Inner inn;
	inn.y=5;
	out.x=6;
	cout<<out.x;
	cout<<inn.y;
}



