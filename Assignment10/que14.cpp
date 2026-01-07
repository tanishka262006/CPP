#include<iostream>
using namespace std;
class Time
{
	private:
		int hrs,mins;
		public:
		void scan()
		{
			cout<<"\nenter hrs: ";
			
			cin>>hrs;
			cout<<"\nenter min: ";
			cin>>mins;
		}
		Time operator+(Time time1)
		{
			Time ans;
			ans.hrs=hrs+time1.hrs;
			ans.mins=mins+time1.mins;
			return ans;	
		}
		void operator~()
		{
			hrs += mins / 60;
        	mins = mins % 60;
			~hrs;
			~mins;
			
		}
		void show()
		{
			cout<<hrs<<" hours "<<mins<<" minutes ";
		}
};
int main()
{
	Time T1,T2,T3;
	T1.scan();
	T2.scan();
	~T1;
	~T2;
	//~ is overloaded here to convert given time in correct format.
	//if input is 3 hrs 90 mins
	//output will be 4 hrs 30 mins.
	T3 = T1 + T2;
	~T3;
	T3.show();
}


