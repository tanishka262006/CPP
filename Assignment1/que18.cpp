#include<iostream>
using namespace std;
int main()
{
	int salary,final_salary;
	cout<<"enter salary of person ";
	cin>>salary;
    final_salary = salary >= 10000 ? salary + (5 * salary / 100) : salary + (8 * salary / 100);
	cout<<"final salary is "<<final_salary;
	return 0;
}
