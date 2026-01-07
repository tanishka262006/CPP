//Scan 3 numbers from user. the largest of them.
 #include<iostream>
 using namespace std;
 int main()
 {
 	int num1,num2,num3;
     int max;
 	cout<<"enter 3 numbers ";
     cin>>num1>>num2>>num3;
    max = num1>num2?num1:num2;
    max=num3>max?num3:max;
    cout<<"largest number is "<<max;
    return 0;
 }

