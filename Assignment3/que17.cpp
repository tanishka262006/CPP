/*You are an employee in a Company.Your task is to calculate bonus for diwali and print
total salary(basic salary+bonus).Bonus should be calculated by using following conditions.
-if salary is more than 15000/-, bonus will be 20% of salary.
-if salary is less than or equal to 15000/-, bonus will be 25% of salary.
Print toal salary of employee for the month of Diwali.Input from user is basic salary.*/
#include<iostream>
using namespace std;
int main()
{
	int  salary,bonus;
	cout<<"enter basic salary ";
	cin>>salary;
	if(salary>=15000)
	{
		salary = salary +(float)( 0.20*salary);
		
		cout<<"salary is "<<salary;
	}
	else
	{
		salary = salary +(float)(0.25*salary);
		cout<<"salary is "<<salary;
	}
}


