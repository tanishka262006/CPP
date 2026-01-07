//Scan and print data for 2 compiletime objects of Students.
#include<iostream>
using namespace std;
class Student
{
	private:
		char *stdname[20];
		int *age;
	public:
		//Your member functions.
		Student() {
        stdname[20] = new char[20]; 
        age = new int;          // allocate memory for age
    }
		void show()
		{
			cout<<stdname<<age;
		}
		void scan()
		{
			cin>>*stdname>>*age;
		}
		
};
int main()
{
	Student std1,std2;
	Student *p,*q;
	p=&std1;
	q=&std2;
	p->scan();
	q->scan();
	p->show();
	q->show();
	
	                                                        


}


