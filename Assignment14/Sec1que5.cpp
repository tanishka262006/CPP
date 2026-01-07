/*WAP to understand virtual classes.
*/
#include<iostream>
using namespace std;
class Grand
{
	public:
		int x;
};
class Parent:virtual public Grand
{
	public:
		int y;
};
class Parent2: public virtual Grand
{
	public:
		int a;
	
};
class Child :public Parent,public Parent2
{
	public:
		int z;
		
};
int main()
{
	Child c;
	cout<<"enter an integer ";
	cin>>c.x;
	cout<<c.x;
	cout<<endl<<sizeof(c);
}



