#include <iostream>
#include <string.h> 
using namespace std;

class String
{
	public:
		char str[30];

		void getString()
		{
			cout << "Enter a string : ";
			cin.getline(str, 30); 
		}

		int operator==( String& input) 
		{
			return (strcmp(str, input.str) == 0);
		}
};

int main()
{
	String S1, S2;
	S1.getString();
	S2.getString();

	if (S1 == S2)
	{
		cout << "Both strings are equal" << endl;
	}
	else
	{
		cout << "\nStrings are not equal" << endl;
	}

	return 0;
}

