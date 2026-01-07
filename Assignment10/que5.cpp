//Complete the code for following main() function.
#include<iostream>
using namespace std;
class Number
{
	int x,y;
	public:
		Number(int a,int b)
		{
			x=a;
			y=b;
		}
		Number operator++()
		{
			Number ans;
			ans.x=++x;
			ans.y=++y;
			return ans;
		}
		Number()
		{
			x=0;y=0;
		}
		Number operator-(Number temp)
		{
			Number ans;
			ans.x=x-temp.x;
			ans.y=y-temp.y;
			return ans;	
		}
		Number operator+(Number temp)
		{
			Number ans;
			ans.x=x+temp.x;
			ans.y=y+temp.y;
			return ans;	
		}
		void show()
		{
			cout<<"\nvalue of x is "<<x<<endl<<"value if y is "<<y<<endl;
		}
		Number operator~()
		{
			Number temp;
			temp.x=~x;
			temp.y=~y;
			return temp;
		}
};
int main()
{
	Number T1(3,6),T2(5,9),T3(2,9),T4;
	T4 = ++T1;
	cout<<"after incrementing ";
	T4.show();
	cout<<"after adiition and subtraction opration ";
	T4 = T1 - T2 + T3;
	T4.show();
	cout<<"for bitwise opration ";
	T4 = ~T3; //bitwise complement.
	T4.show();// will print ~T3.x and ~ T3.y
}




