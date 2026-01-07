//Create 3 runtime objects.Scan their data using constructor.
//Print their data using destructor.
#include<iostream>
using namespace std;
class Number
{	
	public:
	int x;
	int y;
	Number()
	{
		cin>>x>>y;
	}
	~Number()
	{
		cout<<x<<y<<endl;
		
	}
};
int main()
{
	Number *p,*q,*r;
	p=new Number();
	q=new Number();
	r=new Number();
	delete p;
	delete q;
	delete r;
	
	
}





