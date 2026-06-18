#include<iostream>
using namespace std;
int main ()
{
/*
    char choice;
    float num1,num2,num3;
    double sum,sub,mul,div;
    cout<<"calculator"<<endl;
    cout<<"enter the number1="<<endl;
    cin>>num1;
    cout<<"enter the number2="<<endl;
    cin>>num2;
    cout<<"enter the number3="<<endl;
    cin>>num3;
    cout<<"sign for multification(+,-,*,/)"<<endl;
    cin>>choice;
    switch(choice)

    {
        /*
  case '+':
    sum=num1+num2+num3;
    cout<<sum<<endl;
    break;
  case '-':
    sub=num1-num2-num3;
    cout<<sub<<endl;
    break;
  case '*':
    mul=num1*num2*num3;
    cout<<mul<<endl;
    break;
  case'/':
    div=num1/num2/num3;
    cout<<div<<endl;
    break;
  default:
    cout<<"not valid"<<endl;
    }
*/
int number;
cout<<"enter the number"<<endl;
cin>>number;
switch(number)
{
 case '90...100':
     cout<<"grade A"<<endl;
     break;
 case '80...90':
    cout<<"grade B"<<endl;
    break;
 default:
    if(number>0&&number<=79)

    {
        cout<<"fail in exam"<<endl;
    }
    else
    {
        cout<<"not valid"<<endl;
    }

    break;


}
/*
int number;
cout<<"enter the last range=";
cin>>number;
for(int i=0;i<number;i++)
{


    cout<<"the value is "<<i<<endl;
}

*/
/*
int i;
cout<<"enter the value of i=";
cin>>i;
do
{
    cout<<"i value="<<i<<endl;
    i++;
}
while(i<10);
*/
/*
int i,j,n;
cout<<"enter the number of raw=";
cin>>n;
for (i=1;i<=n;i++)
{
    for(j=1;j<=i;j++)

    {
        cout<<"*";
    }

    cout<<"/n";
}
*/

/*
    float grade;
    float totalGrades = 0;

    cout << "Enter the grades of 5 students:\n";

    for (int i = 1; i <= 5; i++) {
        cout << "Student " << i << " Grade: ";
        cin >> grade;

        totalGrades += grade;
    }

    float avgGrade = totalGrades / 5;

    cout << "\nAverage Grade: " << avgGrade << "\n";
*/
/*
float grade;
float totalgrade=0;
float avggrade;
cout<<"enter the grade of 5 students="<<endl;
for(int i=1;i<=5;i++)
{
    cout<<"student "<<i<<"grade= ";
    cin>>grade;
    totalgrade+=grade;

}

    avggrade=totalgrade/5;
    cout<<"the avggrade is"<<avggrade<<endl;
*/
/*
float grade;
float totalgrade=0;
float avggrade;
cout<<"enter the value of 5 student gpa"<<endl;
for(int i=1;i<=5;i++)
{
    cout<<"student"<<i<<"grade"<<endl;
    cin>>grade;
    totalgrade+=grade;

}
avggrade=totalgrade/5;
cout<<"the averagegrade is= "<<avggrade<<endl;
*/
/*
float temp,avgtemp,humidity,avghumidity;
double totalhumidity=0,totaltemp=0;
cout<<"enter the  temp of day="<<endl;
cout<<"enter the humidity of day="<<endl;



for(int i=1;i<=5;i++)
{
    cout<<"temp of "<<i<<"day= "<<endl;
    cin>>temp;
    cout<<"humidity of"<<i<<"day= "<<endl;
    cin>>humidity;

    totaltemp=totaltemp+temp;
totalhumidity=totalhumidity+humidity;

}
avghumidity=totalhumidity/5;
avgtemp=totaltemp/5;
cout<<"the average humidity is ="<<avghumidity<<endl;
cout<<"the average temp is ="<<totaltemp<<endl;
*/
/*
char choice;

int x,y,z,k;
cout<<"enter your choice";
cin>>choice;
switch(choice)

{
  case'92kg':
switch()

{

  case '82..85':

    cout<<"x"<<x<<endl;
break;
  case '86...90':
    cout<<"y"<<y<<endl;
    break;


}
    cout<<"z"<<z<<endl;
    break;
  default:
    cout<<"k"<<k<<endl;
    break;
*/




return 0;


}



























