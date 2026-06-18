#include<iostream>
using namespace std;
int main ()
{ /*
    char choice;
    double number;
    int totalcgpa,sum;


    cout<<"enter the number of subject=";

    for(int i=1;i<=5;i++)
    {
cin>>number;
        cout<<"subject"<<i<<"number=";

    }

sum=+number;
totalcgpa=number/5;
cout<<"the sum is ="<<sum<<endl;
cout<<"the total cgpa is="<<totalcgpa<<endl;


switch(choice)
{
   case '90...100':

       cout<<"A+"<<endl;
       break;
   case'85...89.9':
    cout<<"A"<<endl;
    break;
   case '80...84.99':
    cout<<"B+"<<endl;
    break;
    case'75...79.9':
    cout<<"B"<<endl;
    default:
        cout<<"not valid "<<endl;











}



*/

int year,rem_4,rem_100,rem_400;
cout<<"Enter the year to be tested: "<<endl;

int i=0;
while(i<=5)
{
i++;
    cout<<"the year "<<i <<"is ="<<endl;
 cin>>year;
}

cout<<year;

 rem_4 = year % 4;
rem_100 = year % 100;
rem_400 = year % 400;



 if (( (rem_4 == 0 && rem_100 != 0) || rem_400 == 0 ))


 {


 cout<<"its a leap year "<<endl;

}
else
{
    cout<<"its not a leap year "<<endl;
}





    return 0;
}
