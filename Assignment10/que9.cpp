//Complete the code using operator overloading for following main() function.
#include<iostream>
using namespace std;
class Distance
{
	public:
		int km;
		int mtr;
		int operator==(Distance temp)
		{
			int t1,t2;
			t1=mtr+km*1000;
			t2=temp.km*1000+temp.mtr;
			if(t1==t2)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
		int operator>(Distance temp)
		{
			int t1,t2;
			t1=mtr+km*1000;
			t2=temp.km*1000+temp.mtr;
			if(t1>t2)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
		int operator<(Distance temp)
		{
			int t1,t2;
			t1=mtr+km*1000;
			t2=temp.km*1000+temp.mtr;
			if(t1<t2)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
		void operator~()
		{
			cout<<"enter distance for km and mtr ";
			cin>>km>>mtr;
		}
};

int main()
{
	Distance D1,D2;
	~D1;
	~D2;
	//Above 2 statements should scan data for D1 and D2.
	if(D1 == D2)
	{
		cout<<"Both distances are equal";
	}
	else if(D1>D2)
	{
		cout<<"D1 > D2";
	}
	else if(D1<D2)
	{
		cout<<"D1<D2";
	}
}




