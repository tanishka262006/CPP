/*Declare and initialize an array of 8 integers.Find the largest value from array.
(pointer notaion)*/

#include<iostream>
using namespace std;

int main()
{
    int *p;
    int arr[8];
    p = arr;  

    cout << "Enter array elements: ";
    for(int i = 0; i <= 7; i++)  
    {
        cin >> *(p + i);
    }

    int max = *(p);  

    for(int i = 1; i <= 7; i++) 
    {
        if(*(p + i) > max) 
        {
            max = *(p + i);  
        }
    }

    cout << "Maximum element in the array: " << max;

    return 0;
}

