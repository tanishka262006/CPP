/*Scan length and width (in feet, 1 foot = 12 inches) of a piece of land.Find its area.
Your task is to find the total cost of that land using following condition.
If area is greater than 1000 square feet then caluclate cost with the rate of 
6000 Rs per square foot.If area is less than 1000 square feet then calculate
cost with the rate of 5500/- Rs per square foot.*/
#include<iostream>
using namespace std;
int main()
{
	int length,breadth,area;
	cout<<"enter length and breadth in feet ";
	cin>>length>>breadth;
	area = length * breadth;
	if(area>=1000)
	{
		int rate = area * 6000;
		cout<<"total cost is "<<rate;
	}
	else
	{
		int rate = area * 5500;
		cout<<"total cost is "<<rate;
	}
	return 0;
	
	
}

