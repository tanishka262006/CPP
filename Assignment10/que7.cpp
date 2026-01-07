//.Complete the code for following main() function.
#include<iostream>
using namespace std;
class Distance
{
	int km,mtr;
	public:
		friend void scan(Distance & temp);
		int operator>(Distance temp)
		{
			int t1,t2;
			t1=mtr+km;
			t2=temp.km+temp.mtr;
			if(t1>t2)
			{
				return t1;
			}
			else
			{
				return t2;
			}
		}
		int operator<(Distance temp)
		{
			int t1,t2;
			t1=mtr+km*1000;
			t2=temp.km*1000+temp.mtr;
			if(t1<t2)
			{
				return t2;
			}
			else
			{
				return t1;
			}
		}
		void show()
		{
			cout<<"Greatest distance:"<<endl<<"Distance in km is "<<km<<endl<<"Sistance in mtr is "<<mtr;
		}
};
void scan(Distance & temp)
{
	cout<<"Enter distance in km and mtr ";
	cin>>temp.km>>temp.mtr;
}
int main()
{
	Distance D1,D2,D3,D4;
	scan(D1);
	scan(D2);
	scan(D3);
	D4 = D1>D2?D1:D2;
	D4 = D4<D3?D3:D4;
	D4.show();
}

 


