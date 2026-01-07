#include<iostream>
using namespace std;

class Number
{
	private:
		int x,y;
		friend istream& operator>>(istream & din,Number & temp);
		friend ostream& operator<<(ostream & dout,Number temp);
};
		istream& operator>>(istream & din,Number & temp)
		{
			cout<<"\nEnter values of x and y ";
			din>>temp.x>>temp.y;
			return cin;
		}
		ostream& operator<<(ostream & dout,Number temp)
		{
			cout<<"\nValues are ";
			dout<<temp.x<<" "<<temp.y;
			return cout;
			
		}
int main()
{
	Number T1,T2;
	cin>>T1>>T2;
	cout<<T1<<T2;
}



