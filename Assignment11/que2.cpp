#include<iostream>
using namespace std;
class Number
{
	private:
		int x,y;
		public:
		friend Number operator+(Number temp1,Number temp2);
		
		Number operator*(Number temp2)
		{
			Number ans;
			ans.x=x*temp2.x;
			ans.y=y*temp2.y;
			return ans;	
		}
		friend istream& operator>>(istream & din,Number & temp);
		friend ostream& operator<<(ostream & dout,Number temp);
		
};
		Number operator+(Number temp1,Number temp2)
		{
			Number ans;
			ans.x=temp1.x+temp2.x;
			ans.y=temp1.y+temp2.y;
			return ans;	
		}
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
	Number T1,T2,T3;
	cin>>T1>>T2;
	T3 = T1 + T2; //ind
	cout<<T3;
	T3 = T1 + T2 * T1; // * using mem
	cout<<T3;
}


