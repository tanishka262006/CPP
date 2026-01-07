//.Scan 5 distances from user in km,mtr.Find the largest distance.
//User may give input in wrong format.e.g. 3 km 2450 mtr
//i)without operator overloading 
#include<iostream>
using namespace std;
class Distance
{
	public:
		int km,mtr;
		void convert()
		{
			int t1;
			if(mtr>1000)
			{
				km++;
			}
			t1=km*1000+mtr;
			int max=t1;
			for(int i=0;i<2;i++)
			{
				if(max<t1)
				{
					max=t1;
				}
			}
			cout<<max;
			
		}
};
int main()
{
	Distance dist[2];
	for(int i=0;i<2;i++)
	{
		cin>>dist[i].km>>dist[i].mtr;
		
	}
	for(int i=0;i<2;i++)
	{
		dist[i].convert();
			
	}
	


}


