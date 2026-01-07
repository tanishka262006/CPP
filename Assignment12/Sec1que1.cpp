//WAP to check compiletime polymorphism.Use runtime objects.Refer notebook.
#include<iostream>
using namespace std;
class Parent
{
	public:
		void show()
		{
			cout<<"in parent show()";
		}
};
class Child:public Parent
{
	public:
		void show()
		{
			cout<<"in child show() ";
		}
};
int main()
{
	
	Parent *p;
	Parent varp;
	Child varc;
	p=&varp;
	p->show();
	p=&varc;
	p->show();


}


