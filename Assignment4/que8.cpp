/*Keep scanning a number from user until he enters 0.Count number of positive and negative integers user has entered.
The loop you have to use is given below.You have to complete the remaining code.
*/
#include<iostream>
using namespace std;
int main()
{
	int num,positive,negative;
	positive = 0;
	negative =0;
while(1)
	{
	    cout<<"enter a number ";
		cin>>num;
		if(num<0)
		{
			negative++;
		}
		else if(num>0)
		{
			positive++;
		}
		if(num==0)
		{
			
			break;
		}
	}
	cout<<positive<<"\n"<<negative;
}
