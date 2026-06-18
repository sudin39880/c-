#include<iostream>
using namespace std;
int main()
{
    /*
int *p;
int *p1;
int x;

p1=&x;
p=p1;
*p=4;
cout<<*p1<<endl;
cout<<*p<<endl;
cout<<x<<endl;
*/
/*
int f,d;
cout<<"enter the size of row and collumn";
cin>>f>>d;
cout<<"enter the size of row and collumn for matt2:";
cin>>f>>d;

int p[f][d];
int q[f][d];
int multiplication[f][d];

int addition[f][d];
for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<"enter ["<<i<< "] ["<<j<<"] number:";
        cin>>p[i][j];
    }
}




for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<"enter ["<<i<< "] ["<<j<<"] number:";
        cin>>q[i][j];
    }
}








for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        addition[i][j]=p[i][j]+q[i][j];
    }

}
for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        multiplication[i][j]=0;
                multiplication[i][j]+=p[i][j]*q[i][j];
    }

}


cout<<"the matrix p is:"<<endl;
for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<p[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"the matrix q is;"<<endl;

for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<q[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"the addition is :"<<endl;
for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<addition[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"the multiplication is:"<<endl;
for(int i=0;i<f;i++)
{
    for(int j=0;j<d;j++)
    {
        cout<<multiplication[i][j]<<" ";
    }
    cout<<endl;

}
*/
/*
int a[100][100], b[100][100];
    int sum[100][100], multiplication[100][100];
    int row1, col1, row2, col2;

    cout << "Enter the row number for Matrix 1: ";
    cin >> row1;
    cout << "Enter the column number for Matrix 1: ";
    cin >> col1;

    cout << "Enter the row number for Matrix 2: ";
    cin >> row2;
    cout << "Enter the column number for Matrix 2: ";
    cin >> col2;

    // Validate matrix multiplication
    while (col2 != row1)
    {
        cout << "Error! Multiplication not possible. Column of Matrix 1 must match row of Matrix 2.\n";
        cout << "Enter the row number for Matrix 2: ";
        cin >> row2;
        cout << "Enter the column number for Matrix 2: ";
        cin >> col2;
    }

    // Input for Matrix 1
    cout << "Enter values for Matrix 1:\n";
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cin >> a[i][j];
        }
    }

    // Display Matrix 1
    cout << "Matrix 1:\n";
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Input for Matrix 2
    cout << "Enter values for Matrix 2:\n";
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            cin >> b[i][j];
        }
    }

    // Display Matrix 2
    cout << "Matrix 2:\n";
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    // Matrix Addition (only if dimensions match)
    if (row1 == row2 && col1 == col2)
    {
        cout << "Sum Matrix:\n";
        for (int i = 0; i < row1; i++)
        {
            for (int j = 0; j < col1; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
                cout << sum[i][j] << " ";
            }
            cout << endl;
        }

        // Transpose of Sum Matrix
        cout << "Transpose of Sum Matrix:\n";
        for (int i = 0; i < col1; i++)
        {
            for (int j = 0; j < row1; j++)
            {
                cout << sum[j][i] << " ";
            }
            cout << endl;
        }
    }
    else
    {
        cout << "Matrix dimensions do not match for addition.\n";
    }

    // Matrix Multiplication
    cout << "Multiplication Result:\n";
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            multiplication[i][j] = 0; // Initialize to zero
            for (int k = 0; k < col1; k++)
            {
                multiplication[i][j] += a[i][k] * b[k][j];
            }
            cout << multiplication[i][j] << " ";
        }
        cout << endl;
    }
*/
 int p,q,p1,q1,r1,r2,x1,x2;
 cout<<"enter the row of mattrix 1:";
 cin>>p;
 cout<<"enter the col of matrix 1:";
 cin>>q;
 cout<<"enter the row of mattrix 2:";
 cin>>p1;
 cout<<"enter the col of mattrix 2:";
 cin>>q1;
 int a[p][q];
 int b[p1][q1];
 int c[r1][r2];
 int d[x1][x2];

 while(q!=p1)
 {
     cout<<"error"<<endl;
     cout<<"enter the row of mattrix 2:";
 cin>>p1;
 cout<<"enter the col of mattrix 2:";
 cin>>q1;

 }

 for(int i=0;i<p;i++)
 {
     for(int j=0;j<q;j++)
     {
         cout<<"mattrix ["<<i<<"] ["<<j<<"] number :";
         cin>>a[i][j];
     }
 }
 for(int i=0;i<p1;i++)
 {
     for(int j=0;j<q1;j++)
     {
         cout<<"mattrix ["<<i<<"] ["<<j<<"] number :";
         cin>>b[i][j];
     }
 }
 cout<<"the matrix 1 is:"<<endl;
 for(int i=0;i<p;i++)
 {
     for(int j=0;j<q;j++)
     {

         cout<<a[i][j]<<" ";
     }
     cout<<endl;
 }
 cout<<"the matrix 2 is:"<<endl;
 for(int i=0;i<p1;i++)
 {
     for(int j=0;j<q1;j++)
     {

         cout<<b[i][j]<<" ";
     }
     cout<<endl;
 }

 cout<<"the addition is "<<endl;
if(p==p1&&q==q1)
{
   for(int i=0;i<p;i++)
 {
     for(int j=0;j<q;j++)
     {
       d[i][j]= a[i][j]+ b[i][j];

}

 }

  for(int i=0;i<p;i++)
 {
     for(int j=0;j<q;j++)
     {

       cout<<d[i][j]<<" ";
}
cout<<endl;
 }
cout<<"the transpose of sum is :"<<endl;
for(int i=0;i<q;i++)
{
    for(int j=0;j<p;j++)
    {
        cout<<d[j][i]<<" ";
    }
    cout<<endl;
}



}

else
{
    cout<<"addition not possible error"<<endl;
}



 cout<<"the multi is:"<<endl;
 for(int i=0;i<p1;i++)
 {
     for(int j=0;j<q1;j++)
     {
         c[r1][r2]=0;
         for(int k=0;k<q;k++)
         {
             c[i][j]+=a[i][k]*b[k][j];
         }
         cout<<c[i][j]<<" ";
     }
     cout<<endl;
 }

    return 0;}
