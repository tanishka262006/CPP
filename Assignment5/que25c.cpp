//Complete remaining main() function.
#include<iostream>
using namespace std;	
	int main()
	{
		int a,b;
		int *pa,*pb;
		//scan a and b using pa and pb.
		//print addition and subtraction of a and b using pa and pb;
		pa=&a;
		pb=&b;
		cin>>(*pa);
		cin>>(*pb);
		
		cout<<"sum is "<<*pa+*pb;
		cout<<"\nsubtraction is "<<*pa-*pb;
	}
	

