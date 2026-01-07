//Define your own function to convert given string into uppercase format.
#include<iostream>
using namespace std;
void convert(char *p);
int main()
{
	char str[20];
	cin.getline(str,20);
	convert(str);
	return 0;

}
void convert(char *p)
{ int i=0;
	while(p[i]!='\0')
	{
		if(p[i]>='a' && p[i]<='z')
		{
			p[i]=p[i]-32;
		}
		i++;
	}
	cout<<p;
}


