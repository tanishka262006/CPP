
/*Create 2 runtime objects in main().Scan and print their data.*/
#include<iostream>
using namespace std;
class Distance
{
	public:
		int km,mtr;
};
int main()
{
	Distance *d1,*d2;
	d1=new Distance;
	d2=new Distance;
	cin>>d1->km;
	cin>>d1->mtr;
	cout<<d1->km<<d1->mtr;
	cin>>d2->km;
	cin>>d2->mtr;
	cout<<d2->km<<d2->mtr;


}


