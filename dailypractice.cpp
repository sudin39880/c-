#include<iostream>
using namespace std;
int main()
{
    int number[2][2];
    for(int i=0;i<2;i++)
    {
       for(int j=0;j<2;j++)
        {
            cout<<"enter the element of array";
            cin>>number[i][j];
        }

for(int i=0;i<2;i++)
{
    for(int j=0;j<2;j++)
    {
cout<<"Elements ["<<i<<"]"<<"["<<j<<"]"<<"=";
    cout<<number[i][j]<<endl;
    }

}
    }







    return 0;

}
