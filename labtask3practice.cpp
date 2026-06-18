#include<iostream>
using namespace std;
/*
class matrix{

private:
    int row1,col1,row2,col2;

    int a[100][100];
    int b[100][100];
    int c[100][100];
    int d[100][100];


public:

    void information()
    {
     cout<<"enter the row of a:";
     cin>>row1;
        cout<<"enter the col of a:";
     cin>>col1;

        cout<<"enter the row of b:";
     cin>>row2;
        cout<<"enter the col of b:";
     cin>>col2;




    }






void input ()
{


    for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col1;j++)
        {
            cout<<"enter ["<<i<<"] ["<<j<<"]:";
            cin>>a[i][j];
        }
    }

for(int i=0;i<row2;i++)
    {
        for(int j=0;j<col2;j++)
        {
            cout<<"enter ["<<i<<"] ["<<j<<"]:";
            cin>>b[i][j];
        }
    }
}

void display()
{
    cout<<"the matrix a is :"<<endl;
     for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col1;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
cout<<"the matrix b is :"<<endl;
for(int i=0;i<row2;i++)
    {
        for(int j=0;j<col2;j++)
        {
           cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }



}
void additioncheak()
{

    if(row1==col1&row2==col2)
    {
        cout<<"addition is possible"<<endl;
    }

    else{
        cout<<"error"<<endl;

        input();
    }







}

void addition()
{


     for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col1;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
        }
    }
cout<<"the addition is "<<endl;
for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col1;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }

}


void multicheak()
{

    if(row2==col1)
    {
        cout<<"multi is possible"<<endl;
    }

    else{
        cout<<"error"<<endl;

        input();
    }



}






void multi()
{

    cout<<"the multi is:"<<endl;
    for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col1;j++)
        {
            d[i][j]=0;
            for(int k=0;k<col2;k++)
            {
                d[i][j]+=a[i][k]*b[k][j];
            }
            cout<<d[i][j]<<" ";
        }
        cout<<endl;
    }

}


};
int main ()
{

    matrix m1;
    m1.information();
    m1.input();
    m1.display();
    m1.additioncheak();
    m1.addition();
    m1.multicheak();
    m1.multi();






    return 0;
}
*/

