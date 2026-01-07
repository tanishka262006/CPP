#include<iostream>
using namespace std;
class Distance
{
	private:
		int km,mtr;
		public:
		friend istream& operator>>(istream & din,Distance & temp);
		friend ostream& operator<<(ostream & dout,Distance temp);
		int operator>(Distance temp)
		{
			int t1,t2;
			t1=mtr+km;
			t2=temp.km+temp.mtr;
			if(t1>t2)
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
			cout<<"\nEnter Distances of km and mtr ";
			din>>temp.km>>temp.mtr;
			return cin;
		}
		ostream& operator<<(ostream & dout,Distance temp)
		{
			cout<<"\nDistances are ";
			dout<<temp.km<<" "<<temp.mtr;
			return cout;
			
		}

int main()
{
	Distance D1,D2;
	cin>>D1>>D2;
	if(D1>D2)
	{
		cout<<"D1 > D2";
	}
	else
	{
		cout<<"D1 < D2";
	}
};




