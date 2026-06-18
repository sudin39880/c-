#include<iostream>
using namespace std;
class mattrix{
private:
int row1,col1,row2,col2;
int a[100][100];
   int b[100][100];
   int sum1[100][100];
   int multi1[100][100];
public:

    void information()
{

  cout<<"enter the number of row";
  cin>>row1;
  cout<<"enter the numer of collumn";
  cin>>col1;
cout<<"enter the number of row";
  cin>>row2;
  cout<<"enter the numer of collumn";
  cin>>col2;

}
void input ()
{


   cout<<"enter the value of mattrix a"<<endl;
   for(int i=0;i<row1;i++)
   {
       for(int j=0;j<col1;j++)
       {
           cout<<"enter ["<<i<<"] ["<<j<<"] number:";
           cin>>a[i][j];
       }
   }

       cout<<"enter the value of mattrix b"<<endl;
   for(int i=0;i<row2;i++)
   {
       for(int j=0;j<col2;j++)
       {
           cout<<"enter ["<<i<<"] ["<<j<<"] number:";
           cin>>b[i][j];
       }
   }


}
void output()
{

     cout<<" the  mattrix a:"<<endl;
   for(int i=0;i<row1;i++)
   {
       for(int j=0;j<col1;j++)
       {
           cout<<a[i][j]<<" ";
       }
       cout<<endl;
   }

     cout<<" the  mattrix b:"<<endl;
   for(int i=0;i<row2;i++)
   {
       for(int j=0;j<col2;j++)
       {
           cout<<b[i][j]<<" ";
       }
       cout<<endl;
   }




}

void sum()
{


   for(int i=0;i<row1;i++)
   {
       for(int j=0;j<col1;j++)
       {
            sum1[i][j]=a[i][j]+b[i][j];
       }

   }

    cout<<"the sum is:"<<endl;
   for(int i=0;i<row1;i++)
   {
       for(int j=0;j<col1;j++)
       {
           cout<<sum1[i][j]<<" ";
       }
       cout<<endl;
   }


}


void multi ()
{
cout<<"the multiplication is "<<endl;
    for(int i=0;i<row1;i++)
   {
       for(int j=0;j<col1;j++)
       {
             multi1[i][j]=0;
             for(int k=0;k<col2;k++)
             {
                 multi1[i][j]+=a[i][k]*b[k][j];
             }
             cout<<multi1[i][j]<<" ";

       }
       cout<<endl;

   }




}






};

int main ()
{

    mattrix m1;
    m1.information();
    m1.input();
    m1.output();
    m1.sum();
m1.multi();




    return 0;

}




