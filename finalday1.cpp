#include<iostream>
#include<cstring>
#include<string.h>
using namespace std;
int main ()
{
   /*char student[100];
   string name;

   cout<<"enter the student name:";
   cin>>name;
   cout<<"student name:"<<name<<endl;
    cout<<"lenth of string"<<strlen(name)<<endl;

*/
/*
char firstname[10],middlename[10],lastname[10];
char middlename;
cout<<"<enter the first name:";
cin>>firstname;
cout<<"enter the middle name:";
cin>>middlename;
cout<<"enter the last name:";
cin>>lastname;
cout<<"lenth of the character "<<strlen(middlename)<<endl;

if(strcmp(firstname, lastname)==0)
   {
       cout<<"both are equal"<<endl;

   }

else
    {
        cout<<"both arenot equal"<<endl;
    }
*/
int num[10][10];
for(int i=0;i<10;i++)
{
    cout<<"enter the array elements ";
    cin>>num[i][j];
}



for(int i=0;i<10;i++)
{
    for(int j=0;j<10;j++)
    {


        cout<<num[i][j];
    }
}



    return 0;
}
