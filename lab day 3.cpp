#include<iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100];
    int sum[100][100];
    int bal[20][20]=0;
int row,collumn;
    int row1,col1,row2,col2;
    cout<<"enter the raw 1 number";
    cin>>row1;
    cout<<"enter the col1 number";
    cin>>col1;
     cout<<"enter the raw2 number";
    cin>>row2;
    cout<<"enter the col2 number";
    cin>>col2;
    while(row1=!col2)
    {
        cout<<"mattrix error "<<endl;
    }
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
            cout<<"enter the value of matrix 1";
            cin>>a[i][j];

        }
    }

    for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
            cout<<a[i][j];
        }
        cout<<endl;
    }

for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
            cout<<"enter the value of matrix 2= ";
            cin>>b[i][j];

        }
    }

for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
           cout<<b[i][j];

        }
        cout<<endl;
    }
cout<<"the sum of matrix is "<<endl;

    for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
          sum[i][j]=a[i][j]+b[i][j];
        }
    }
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<collumn;j++)
        {
            cout<<sum;
        }
        cout<<endl;
    }

for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col2;j++)
        {
           for(int k=0;k>col1;k++)
           {
             bal[i][j]+=a[i][k]*b[k][j];
           }
        }
    }


    for(int i=0;i<row1;i++)
    {
        for(int j=0;j<col2;j++)
        {
           for(int k=0;k>col1;k++)
           {
             cout<<bal[i][j];
           }
        }
    }







    return 0;
}
