/*class Number
{
	public:
		int num[5];
	//Do not define any member function.
};
Create array of 4 objects.
Scan their data from user.Find the largest value from 4 objects.
Final output should be only one largest value.
*/
#include<iostream>
using namespace std;
class Number
{
	public:
		int num[5];
};
int main()
{
	Number num1[4];
	
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<5;j++)
		{
			cout<<"Enter an integer ";
			cin>>(num1[i].num[j]);
		}
	
	}
	int max=num1[0].num[0];
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<5;j++)
		{
			if(max<(num1[i].num[j]))
			{
				max=num1[i].num[j];
			}
		}
	}
	cout<<"overall maximum number is "<<max;
	return 0;

}


