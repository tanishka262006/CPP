/*WAP to make constructor and destructor of one class a friend of another class.
*/
#include<iostream>
using namespace std;
class Student
{
	public:
		int roll;
		Student(int a)
		{
			roll=a;
			cout<<roll;
		}
		Person::Person()
		
};
class Person
{
	private:
		int id;
		public:
		Person()
		{
			id=0;
		}
		
};
int main()
{
	Student std(10);
	Person p;
	


}


