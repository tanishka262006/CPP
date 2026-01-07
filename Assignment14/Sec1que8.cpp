/*WAP to find addition of 2 integers,2 fractions and 2 strings.
Use of template is expected.
*/
#include<iostream>
using namespace std;
template<class T,class V>
void add(T x,V y)
{
	 T sum=x+y;
	 cout<<"sum is "<<sum;
}
int main()
{
	cout<<"enter 2 numbers ";
	int a,b;
	cin>>a>>b;
	
	add(a,b);
	


}




