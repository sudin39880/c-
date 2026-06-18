  #include<iostream>
using namespace std;
int main ()
{

    int number ;


    float totalcgpa=0;

    cout<<"enter the choice of the matk"<<endl;

    for(int i=0;i<5;i++)
    {
        cout<<"the number "<<i<<"is=";
        cin>>number;


    switch(number)
    {

  case 90 ... 100 :


    cout<<"the grade is A+"<<endl;
    totalcgpa+=4;
    break;
  case 85 ... 89:

    cout<<"the grade is A"<<endl;
    totalcgpa+=3.75;
    break;
    case 80 ... 84:

    cout<<"the grade is B+"<<endl;
    totalcgpa+=3.50;
    break;
    case 75 ... 79:

    cout<<"the grade is B"<<endl;
    totalcgpa+=3.25;
    break;
    case 50 ... 59:

    cout<<"the geade is D"<<endl;
    totalcgpa+=2.25;
    break;
    case 0 ... 49:
        cout<<"the grade is F"<<endl;
        totalcgpa+=0;
        break;

default:
        cout<<"invalid"<<endl;
        break;

    }












    }

totalcgpa=totalcgpa/5;
    cout<<"the cgpa is "<<totalcgpa<<endl;



/*

int num1,num2,num3;
int small,test;
cout<<"enter the number"<<endl;
cout<<"enter number 1=";

cin>>num1;
cout<<"enter number 2=";
cin>>num2;
cout<<"enter number 3 =";
cin>>num3;


small=num1;
if (num2<small)
{
  small=num2;
}
else if (num3<small)
  {
       small=num3;
  }
   cout<<"the small number is "<<small<<endl;
   test=small%2;
   cout<<test<<endl;
if(test==0)
{
    cout<<"the number is a even number "<<endl;
}
else if(test=!0)
{


    cout<<"the number  is a odd number"<<endl;
}
else
{
    cout<<"invalid"<<endl;
}

*/
/*
int num,prize,totalcost,totalquantity;
cout<<"enter the amount of iteam= ";
cin>>num;
for(int i=1;i<(num-1);i++)
{

    cout<< "the "<<i<<"  quantity is ="<<endl;
    cin>>totalquantity;
    cout<<"the "<<i<<"  prize is "<<endl;
    cin>>prize;

    //totalcost=totalquantity*prize;
//cout<<"the total cost is ="<<totalcost<<endl;



}
 totalcost=totalquantity*prize;
cout<<"the total cost is ="<<totalcost<<endl;

*/
/*
  float grade,avggrade;
  float  totalgrade=0;
  cout<<"enter the grade of the students"<<endl;
  for( int i=1;i<6;i++)
  {

    cout<<"the grade"<<i<<"student="<<endl;
cin>>grade;

totalgrade+=grade;


  }
avggrade=totalgrade/5;
cout<<"the total grade is "<<totalgrade<<endl;
cout<<"the avg grade is"<<avggrade<<endl;
*/
/*
int monthlysavings,yearlysavings;
cout<<"enter the amount of monthlysavings=";
cin>>monthlysavings;
yearlysavings=monthlysavings*12;
cout<<"the yearlysavings is="<<yearlysavings<<endl;
*/

    return 0;
}
