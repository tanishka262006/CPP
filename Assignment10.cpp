//.WAP to explain constructor and destructor for runtime objects.

#include<iostream>
using namespace std;
class Number
{
	public:
		int x,y;
		Number(int a)
		{
			x=a;
			cout<<x<<"object created ";
		}
		~Number()
		{
			
		}
};
int main()
{
	Number *p;
	p=new Number(3);

}


