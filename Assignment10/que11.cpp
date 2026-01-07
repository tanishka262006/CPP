
#include<iostream>
using namespace std;
class Distance
{
	public:
		int km;
		int mtr;
		friend istream& operator>>(istream & din,Distance & temp);
		int operator==(Distance dist)
		{
			int t1,t2;
			t1=km*1000+mtr;
			t2=dist.km*1000+dist.mtr;
			if(t1==t2)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
};
		istream& operator>>(istream & din,Distance & temp)
		{
			cout<<"\nEnter Distances in km and mtr ";
			din>>temp.km>>temp.mtr;
			return cin;
		}
int main()
{
	Distance D1,D2;
	cout<<"Enter 2 distances = ";
	cin>>D1>>D2;
	if(D1 == D2)	
	{
		cout<<"\nBoth distances are equal";
	}
	else
	{
		cout<<"\nNot equal";
	}
}



