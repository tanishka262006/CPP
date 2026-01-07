/*Scan 6 distances from user and sort them in descending order.
Operator overloading using independant function only is expected.
*/
#include<iostream>
using namespace std;
class Distance
{
	public:
		int km,mtr;
		void scandata()
		{
			cout<<"Enter km and mtr ";
			cin>>km>>mtr;
			
		}
		void printdata()
		{
			
			cout<<"km= "<<km<<"mtr= "<<mtr<<endl;
			
		}
//		void sort()
//		{
//			
//		}
};
//int operator<(Distance temp,Distance temp2)
//{
//	if()
//}
ostream & operator <<(ostream & out,Distance temp)
{
	out<<temp.km<<temp.mtr;
}
int main()
{
	Distance dist[2];
	for(int i=0;i<2;i++)
	{
		dist[i].scandata();
	}
	for(int i=0;i<2;i++)
	{
		dist[i].printdata();
	}
	
	


}


