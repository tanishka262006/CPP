/*WAP to define your own strcmp() function.
*/
#include<iostream>
#include<string.h>
using namespace std;
class String
{
	public:
		char str[30];
	
}
int main()
{
	char target[20];
	cin.getline(target,20);
	char source[20];
	cin.getline(source,20);
	int i=0;
	while(source[i]!='\0' && target[i]!='\0')
	{
		if(target[i]==source[i])
		{
		
			cout<<"Strings are equal ";	
			break;
			
		}
		else if(target[i]>source[i])
		{
			cout<<"strings are not equal with difference of "<<target[i]-source[i];
			break;
		}
		else 
		{
			cout<<"not equal ";
			break;
		}
		i++;
	}
	strcm
return 0;

}




