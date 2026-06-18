#include<iostream>
using namespace std;
int main()


{ /*
 int number;
 cout<<"put the value"<<endl;
 cin>>number;
 if (number <0), number= -number;
 cout<<"the exact value is"<<number<<endl;
*/
/*
int number,result;
cout<<"Type in your number:"<<endl;
cin>>number;
result=number%2;

if (result==0)
cout<<"the number is a even number "<<endl;

else
    cout<<"the number is a odd number"<<endl;
//cout<<"The absolute value is “<<number<<endl;
*/
/*
int number,result;
cout<<"enter the value"<<endl;
cin>>number;
result=number%2;
if (number>=0,number==0)
    cout<<"the number is even"<<endl;
else
    cout<<"the number is odd"<<endl;
*/
/*
int year, rem_4,rem_100,rem_400;
cout<<"enter the year "<<endl;
cin>>year;
rem_4=year%4;
rem_100=year%100;
rem_400=year%400;
if(rem_4==0&&rem_100!=0||rem_400==0)
    cout<<"this is a leap year"<<endl;
else
    cout<<"this is not a leap year"<<endl;
*/
float number1,number2;
char oparator;
cout<<"enter the expression"<<endl;
cin>>number1,oparator,number2;
if(oparator=='+')
    cout<<number1+number2<<endl;
else if(oparator=='-')
    cout<<number1-number2<<endl;
    else if (oparator='*')
        cout<<number1*number2<<endl;
    else if (oparator='/')
        cout<<(number1/number2)<<endl;
    else
        cout<<"the expression doesnot exist"<<endl;




























































    return 0;
}
