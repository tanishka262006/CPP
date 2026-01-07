/*WAP to explain why do we need virtual destructor.
*/
#include<iostream>
using namespace std;
class Person
{
	public:
		char *pername;
		void scandata()
		{
			pername=new char[20];
		}
};
int main()
{
	Person p;
//	
	cin.getline(p.pername,20);
	cout<<p.pername;
	

}


