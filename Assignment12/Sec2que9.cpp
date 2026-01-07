/*WAP to understand constructor execution in multiple and multilevel inheritance.
Use private and protected keywords for inheritance.
Check the destructor execution also.*/
#include<iostream>
using namespace std;
class Grand
{
	public:
		int x;
	protected:
		Grand()
		{
			cout<<"in grand def"<<endl;
		}	
		public:
		Grand(int b)
		{
			x=b;
			cout<<"in grand para "<<x<<endl;
		}	
};
class Parent:private Grand
{
	public:
		Parent(int g):Grand(g)
		{
			cout<<"in Parent para"<<g<<endl;
		}		
};
class Child:public Parent
{
	public:
	Child(int g):Parent(g)
	{
		cout<<"in child para "<<g<<endl;
		
	}
};
int main()
{
	Child c(8);
	Parent p(6);
	Grand g(5);

}


