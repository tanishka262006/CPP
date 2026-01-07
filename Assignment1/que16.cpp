/*Scan marks of 4 subjects of a student.If average of 4 subjects is greater than 75,
print message DISTINCTION,else print message "STUDY MORE"*/
#include<iostream>
using namespace std;
int main()
{
	int chem,phy,maths,sanskrit,avg;
	cout<<"enter marks of subject chem,phy,maths,sanskrit ";
	cin>>chem>>phy>>maths>>sanskrit;
	avg=(chem+phy+maths+sanskrit)/4;
	avg>=75?cout<<"distinction":cout<<"STUDY MORE";
	return 0;	
}
