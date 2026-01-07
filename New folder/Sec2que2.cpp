
//Create 2 runtime objects in main().Scan and print their data.
#include<iostream>
using namespace std;
class Distance
{
	private:
		int km,mtr;
	public:
		//your member functions.
		void scandata()
		{
			cout<<"\nenter distance in km and mtr ";
			cin>>km>>mtr;
			
		}
		void printdata()
		{
			cout<<"\nDistance in km is "<<km<<"\nDistance in mtr is "<<mtr;
		}
		
};
int main()
{
	Distance *d[2];
//	d1=new Distance;
//	d2=new Distance;
	for(int i=0;i<2;i++)
	{
		d[i]=new Distance;
		d[i]->scandata();
		d[i]->printdata();
	}
	
//	d2->scandata();
//	d2->printdata();


}


