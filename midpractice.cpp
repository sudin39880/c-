#include<iostream>
using namespace std;
int main()
{ /*
   int n,trinum;
   trinum=0;
    for(n=1;n<=200;n++)
    {
        trinum=trinum+1;
        cout<<"the 200th number is "<<trinum<<endl;
    }
*/
/*
int n=5,i,sum=0;
for(i=1;i<=n;n++)
{
    sum=sum+i;
    cout<<sum<<endl;
}
*/
/*
int i=1, n=5,sum=0;
while(i<=n)
{
    n++;
    sum=sum+i;
    cout<<sum<<endl;
}
*/
/*
int u,v,temp;
cout<<"enter the two nonnegative number"<<endl;
cin>>u>>v;

while(v!=0)
{


    temp=v%u;
u=v;
v=temp;
}

cout<<"the greatest common divisor"<<u<<endl;

*/
/*
int number;
float totalcgpa=0;
for(int i=1;i<=5;i++)
{
    cout<<"enter the nuumber of"<<i<<"student";
    cin>>number;

switch(number)
{
  case 90 ... 100:
      cout<<"A+"<<endl;
      totalcgpa+=4.00;
      break;
      case  80 ... 89 :
      cout<<"B+"<<endl;
      totalcgpa+=3.50;
      break;
      case 70 ... 79:
      cout<<"b"<<endl;
      totalcgpa+=3.00;
      break;
      default:
        cout<<"fail"<<endl;

        break;

}

}
cout<<"the total cpga is "<<totalcgpa/5<<endl;


*/
/*
double arr[5]={2,5,8,3,5};
for(int i=0;i<=5;i++)
{
    cout<<"arr"<<i<<"is";
    cout<<arr[5]<<endl;

}
*/
/*
int Fibonacci[15],i;
Fibonacci[0]=0;
Fibonacci[1]=1;
for(i=2;i<15;++i)

    Fibonacci[i]=Fibonacci[i-2]+Fibonacci[i-1];
    for(i=0;i<15;++i)

        cout<<"fibonacci["<<i<<"]="<<Fibonacci[i]<<endl;
*/
/*
int number,prime[50];
prime[0]=2,prime[1]=3;

for()
   for(int i=1;i<=50;++i)
   {
       if(prime[i]%p=1&&primr[i]%p=p)
       {
           cout<<"this"<<prime[i]<<"is a prime number "<<endl;
       }
       else
       {
           cout<<"not a prime number "<<endl;
       }















}
*/

/*
const char baseDigits[16] = {
'0', '1', '2', '3', '4', '5', '6', '7',
'8', '9', 'A', 'B', 'C', 'D', 'E', 'F' };
int convertedNumber[64];
long int numberToConvert;
int nextDigit, base, index = 0;
// get the number and the base
cout<<"Number to be converted? "<<endl;
cin>>numberToConvert;
cout<<"Base? "<<endl;
cin>>base;
// convert to the indicated base
do {
	convertedNumber[index] = numberToConvert % base;
	++index;
	numberToConvert = numberToConvert / base;
}
while ( numberToConvert != 0 );
// display the results in reverse order
cout<<"Converted number = ";
for (--index; index >= 0; --index )
    {
	nextDigit = convertedNumber[index];
	cout<<baseDigits[nextDigit];
	}

*/
/*
float temp_1,temp_2,temp_3,temp_4,temp_5,temp_6,temp_7;
float avgtemp,totaltemp;
cout<<"enter the daily temp"<<endl;
cin>>temp_1;
cout<<"day1:"<<temp_1<<endl;
cin>>temp_2;
cout<<"day2:"<<temp_2<<endl;
cin>>temp_3;
cout<<"day3:"<<temp_3<<endl;
cin>>temp_4;
cout<<"day4:"<<temp_4<<endl;
cin>>temp_5;
cout<<"day5:"<<temp_5<<endl;
cin>>temp_6;
cout<<"day6:"<<temp_6<<endl;
cin>>temp_7;
cout<<"day7:"<<temp_7<<endl;

totaltemp=temp_1+temp_2+temp_3+temp_4+temp_5+temp_6+temp_7;
cout<<"the totaltemp is"<<totaltemp<<endl;
avgtemp=totaltemp/7;
cout<<"the avgtemp is"<<avgtemp<<endl;
if(avgtemp>=32)
{
    cout<<"its a hot weather"<<endl;
}
else if(avgtemp>=18&&avgtemp<=31)
{
    cout<<"its a normal weather"<<endl;
}
*/
float classnum,classattend,attendence;
cout<<"enrer the class number";
cin>>classnum;
cout<<"enter the class attended";
cin>>classattend;
attendence=(classattend/classnum);
cout<<"the attendence is"<<attendence<<endl;

if(attendence>=0.8)
{
    cout<<"you are allowed to exam"<<endl;
}
else
{
    cout<<"you arenot allowed"<<endl;
}





return 0;
}







