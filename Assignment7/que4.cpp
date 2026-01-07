#include<iostream>
using namespace std;
class Student	
	{
		public:
			float weight;
			int age;
			void scan()
			{
				cout<<"Enter age and weight of person ";
				cin>>age>>weight;
			}
			void print()
			{
				cout<<"\nage is "<<age<<" \nweight is "<<weight;
				
			}
	};
	int main()
	{
		Student T1,T2;
		T1.scan();
		T2.scan();
		T1.print();
		T2.print();
			
	}

