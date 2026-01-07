/*WAP to understand working of abstract classes.Perform experiments.
Test all the rules we have seen during lecture.*/
#include<iostream>
using namespace std;
class Person
{
	public:
		int x,y;
		virtual void show()=0;
		
};
class Student:public Person
{
	public:
//		void show()
//		{
//			cin>>x>>y;
//			cout<<x<<y;
//		}
};
int main()
{
	Person std;
//	std.show();
}
