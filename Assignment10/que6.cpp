//.Complete the code for following main() function.
#include<iostream>
using namespace std;
class Distance
{
	int inch,feet;
	public:
		friend void scan(Distance & temp);
		void scan()
		{
			cout<<"enter inch and feet ";
			cin>>inch>>feet;
		}
		Distance operator+(Distance temp)
		{
			Distance ans;
			ans.inch=inch+temp.inch;
			ans.feet=feet+temp.feet;
			return ans;	
		}
		Distance operator~()
		{
			~inch;
			~feet;
		}
		void show()
		{
			cout<<"\nDistance in inch is "<<inch<<endl<<"Distance in feet is "<<feet<<endl;
		}
};
void scan(Distance & temp)
{
	cout<<"enter inch and feet ";
	cin>>temp.inch>>temp.feet;
	
}
int main()
{
	Distance D1,D2,D3;
	scan(D1);
	D2.scan();
	~D1;
	~D2;
	//~ operator is used here to convert distance in proper format
	//e.g. input = 3 feet 27 inch
	//output = 5 feet 3 inches
	D3 = D1 + D2;
	~D3;
	D3.show();
}



