
#include<iostream>
using namespace std;
class Distance
{
	private:
		int km,mtr;
		public:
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
			friend istream& operator>>(istream & din,Distance & temp);
			friend ostream& operator<<(ostream & dout,Distance temp);
};
		istream& operator>>(istream & din,Distance & temp)
		{
			cout<<"\nEnter Distances in km and mtr ";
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
	Distance D1,D2,D3;
	cin>>D1>>D2>>D3;
	if(D1>D2 && D1>D3)
	{
		cout<<"Largest distance is = "<<D1;
	}
	else if( D2>D1 && D2>D3 )
	{
		cout<<"\nLargest distance is = "<<D2;
	}
	else
	{
		cout<<"\nLargest distance is "<<D3;
	}
}



