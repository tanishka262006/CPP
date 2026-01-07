/*WAP to understand local classes.Perform maximum experiment.*/
#include<iostream>
using namespace std;
int main()
{
	class Number
	{
		public:
			int x,y;
			void show()
			{
				cout<<"In show\n";
				x=5;
				cout<<x;
			}
	};
	Number Num;
	Num.show();	
}
void print(Number var)
{
	cout<<var.x;
}
