/*Create array of 4 objects.
Scan their data from user.Find the largest value from 4 objects.
Final output should be only one largest value.*/
#include<iostream>
using namespace std;
class Number
{
	private:
		int num[5];
	public:
		//your member functions.
		void scandata()
		{
			for(int i=0;i<5;i++)
			{
				cin>>num[i];
			}
		}
		
		int findmax()
		{
			int max=num[0];
			for(int i=0;i<5;i++)
			{
				if(max<num[i])
				{
					max=num[i];
				}
			}
			return max;
		}
};
int main()
{
	Number num1[4];
	for(int i=0;i<4;i++)
	{	cout<<"Enter an integer "<<endl;
		num1[i].scandata();
	}
	int max = num1[0].findmax();
	for(int i = 1; i < 4; i++)
	{
		int currentMax = num1[i].findmax();
		if(currentMax > max)
		{
			max = currentMax;
		}
	}
	cout<<"maximum value in array is "<<max;
	
	return 0;
	
}


