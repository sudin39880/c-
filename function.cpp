#include<iostream>
using namespace std;
/*void sum()
{
    int a,b,c;
    cout<<"enter the value of a:";
    cin>>a;
    cout<<"enter the value of b:";
    cin>>b;
    c=a+b;
    cout<<"the sum is : "<<c<<endl;
}
int multi ( int d ,int e)
{
    int x;
    x=d*e;
    cout<<"the multi is :"<<x<<endl;
    return x;
}
int main ()
{
    multi(10,5);
    sum();
    return 0;

} */
/*
int sum(int a,double b)
{
    return a+b;
}
int main()
{
    int n1;
    double n2;
    cout<<"enter the number 1:";
    cin>>n1;
    cout<<"enter the number 2:";
    cin>>n2;

    cout<<"sum :"<<sum(n1,n2)<<endl;
    return 0;

}
*/
/*
void swap (int&a,int&b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
    int a;
    int b;
    cout<<"enter the value a:";
    cin>>a;
     cout<<"enter the value b:";
    cin>>b;
    cout<<"before swap"<<endl;
    cout<<"a:"<<a<<endl;
    cout<<"before swap"<<endl;
    cout<<"b:"<<b<<endl;
    swap(a,b);
    cout<<"after swap"<<endl;
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
    return 0;

    }
*/

struct student {

string studentname;
string coursename;
int credit;
float cgpa;






};
void input()
{
   string studentname;
    string coursename;
  cout<<"enter student name:";
  cin>>studentname;
  cout<<"enter coursename:";
  cin>>coursename;
cout<<"enter student credit:";
  cin>>credit;
  cout<<"enter cgpa:";
  cin>>cgpa;






}
void output()
{
    string studentname;
    string coursename;
    cout<<studentname<<endl;
    cout<<coursename<<endl;

}

int main()
{

   student student1;
   student student2;
   student student3;
   cin>>student1.input();
   cin>>student2.input();
   cin>>student3.input();

   cout<<student1.output();
    cout<<student2.output();
    cout<<student3.output();
    return 0;
}


