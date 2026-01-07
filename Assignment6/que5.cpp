/*class Distance
	{
		public:
			int km,mtr;
		public:
			void scandata();
			void printdata();
			void convert();
	}
Scan 2 distances from user.Convert them in total meters in convert() function.
Define all member functions outside the class.*/
#include<iostream>
using namespace std;
class Distance
	{
		public:
			int km,mtr;
		public:
			void scandata();
			void printdata();
			void convert();
	};
	void Distance::scandata()
	{
		cout<<"\nenter distance in metres and km respectively ";
		cin>>mtr>>km;
		
	}
	void Distance::printdata()
	{
		cout<<"\ndistance in metres and km respectively"<<mtr<<km;
	}
	void Distance::convert()
	{
		int total;
		total=mtr+km*1000;
		cout<<"\ntotal distance is "<<total;
		
	}
int main()
{
	Distance dist1,dist2;
	dist1.scandata();
	dist1.convert();
	dist2.scandata();
	dist2.convert();
}

