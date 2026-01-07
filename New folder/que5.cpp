/*Write a program to find out addition of 2 integers,square of given number.
Define function for each task.Call each function using pointer to function.*/
#include<iostream>
using namespace std;
void scandata(int *x,int *y);
int add(int *x,int *y);
int main()
{
	int x,y,*p,*q;
	p=&x;
	q=&y;
	scandata(p,q);
	int ans=add(&x,&y);
	cout<<"addition is "<<ans;
	
}
void scandata(int *x,int *y)
{
	cin>>*x>>*y;
}
int add(int *x,int *y)
{
	int ans=*x+*y;
	return ans;
}
