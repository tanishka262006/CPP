/*WAP to ask user to choose between circle and rectangle.If user choose circle,ask him to choose between 
area and circumference.Print the result for users choice.Similarly if user chooses rectangle,ask him
to choose between area and perimeter.Print result according to user's choice.
Write 2 different codes for this program
	-using switch case*/
#include<iostream>
using namespace std;
int main()
{
	const int pi = 3.14;
	int choice,length,breadth,area_of_rect,perimeter;
	float area_of_circle,circumference,radius;
	
	cout<<"enter choice for 1.circle and 2.rectangle ";
	cin>>choice;
	switch(choice)
	{
		case 1:
		{
			int choice2;
			cout<<"enter choice between 1.area and 2.circumference ";
			cin>>choice2;
			switch(choice2)
			{
				case 1:
				{
					cout<<"enter radius of circle ";
					cin>>radius;
					area_of_circle=pi*radius*radius;
					cout<<"area is "<<area_of_circle;
					break;
				}
				case 2:
				{
					cout<<"enter radius of circle ";
					cin>>radius;
					circumference=2*pi*(float)radius;
					cout<<"circumference is "<<circumference;
					
					break;
				}
			}
			break;
		}
		case 2:
		{
			int choice3;
			cout<<"enter choice between 1.area and 2.perimeter ";
			cin>>choice3;
			switch(choice3)
			{
				case 1:
				{
					cout<<"enter length and breadth of rectangle ";
					cin>>length>>breadth;
					area_of_rect = (length+breadth);
					cout<<"area is "<<area_of_rect;
					break;
				}
					case 2:
				{
					cout<<"enter length and breadth of rectangle ";
					cin>>length>>breadth;
					perimeter = 2 * (length+breadth);
					cout<<"perimeter is "<<perimeter;
					break;
				}
			}
			
			break;
		}
		default:
		{
			cout<<"invalid input ";
			break;
		}
	}
	return 0;
}
