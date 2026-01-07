//Scan length and width of a rectangle , find area and perimeter of rectangle.
//If area is greater than 100, print message "Big rectangle" else print message 
//"Small Rectangle"
#include<iostream>
using namespace std;
int main()
{
	int length,width;
	int area,perimeter;
	cout<<"enter length and width ";
	cin>>length>>width;
	area=length*width;
	perimeter=2*(length+width);
	area>=100 ? cout<<"rectangle is big" : cout<<"rectangle is small";
	return 0;
	
}

