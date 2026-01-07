//WAP to make private member function of one class a friend of another class.
#include<iostream>
using namespace std;
class Person
{ public:
	int x,y;
	private:
	void show()
	{
		cin>>x>>y;
	}
	friend void Person:: scan();
};
class Student
{
	public:
		
		void scan()
		{
			cout<<"hello";
		}
		
};
int main()
{
	Student std;
	std.scan();
	
	


}


