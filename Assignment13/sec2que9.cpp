
/*Create 3 runtime objects of student.Scan their data.Print their data.
At the end free all the memory you have utilized.*/
#include<iostream>
using namespace std;
class Student
	{
		public:
			char *stdname;
			int * age;
			Student()
			{
				stdname=new char[100];
				age=new int;
			}
	};
int main()
{
	Student *std[3];
//	Student *p,*q,*r;
//	p=new Student();
//	q=new Student();
//	r=new Student();
//	cin>>*p->age;
	


}


