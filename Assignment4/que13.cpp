/*Scan 3 integers from user.Print their addition in following main() function.
Do not declare your own variable.Draw memory diagram in notebook.Think about memory first.
	int main()
	{
		int *p;
	}
*/
#include<iostream>
using namespace std;
int main()
{
	int n,*p,sum;
	sum =0;
	cout<<"enter values ";
	cin>>n;
	p=new int[n];
	cout<<"enter elements ";
	for(int i=0;i<n;i++)
	{
		cin>>*(p+i);
	}
	for(int i=0;i<n;i++)
	{
		sum=sum+*(p+i);
	}
	cout<<"addition of elements is "<<sum;
	
	
}
