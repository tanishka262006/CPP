/*class Student
	{
		public:
			float weight;
			int age;
	};
	Student scan();
	void print(Student std);
Scan data of 2 students and print them.For any problem,read notebook first.*/
#include<iostream>
using namespace std;
class Student
	{
		public:
			float weight;
			int age;
	};
	Student scan();
	void print(Student std);

Student Student:: scan()
{ 
	int age;
	float weight;
	cout<<"enter age of student ";
	cin>>age;
	cout<<"enter weight of student ";
	cin>>weight;
}
void Student::print(Student temp)
{
	cout<<temp.age<<temp.weight;

}
int main()
{
	Student stud1,stud2;
	scan();
	
}

