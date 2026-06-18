#include<iostream>
using namespace std;
int main ()
{
  int matrix1[3][5];
  int matrix2[3][5];
  int adittion[3][5];

  //={{1,2,3},{4,5,6}};
 // cout<<matrix[0][0]<<endl;
  //cout<<matrix[1][2]<<endl;





 /*
  for(int row=0;row<2;row++)

  {
      for(int column=0;column<3;column++)
      {
        cout<<matrix[row][column]<<" ";
      }
      cout<<endl;
  }
*/
/*
   for(int row=0;row<2;row++)

  {
      for(int column=0;column<3;column++)
      {
          cout<<"matrix ["<<row<<"]["<<column<<"]=";
        cin>>matrix[row][column];
      }
      cout<<endl;
  }

 for(int row=0;row<2;row++)

  {
      for(int column=0;column<3;column++)
      {
        cout<<matrix[row][column]<<" ";
      }
      cout<<endl;
  }


*/
/*
for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {
        cout<<"matrix["<<row<<"]  ["<<column<<"]=";
        cin>>matrix[row][column];

    }
    cout<<endl;
}

for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {

        cout<<matrix[row][column]<<" ";

    }
cout<<endl;

}
*/
for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {
        cout<<"matrix1["<<row<<"]["<<column<<"]=";
        cin>>matrix1[row][column];


    }
    cout<<endl;
}

for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {

        cout<<matrix1[row][column]<<" ";

       // adittion[3][5]=matrix1[3][5]+matrix2[3][5];
        //cout<<adittion[3][5];

    }
   // cout<<endl;
    // adittion[3][5]=matrix1[3][5]+matrix2[3][5];
       // cout<<adittion[3][5];
cout<<endl;
}
for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {

        cout<<"matrix2["<<row<<"]["<<column<<"]=";

        cin>>matrix2[row][column];

    }
    cout<<endl;
}

for(int row=0;row<3;row++)
{
    for(int column=0;column<5;column++)
    {


        cout<<matrix2[row][column]<<" " ;

       // adittion[3][5]=matrix1[3][5]+matrix2[3][5];
        //cout<<adittion[3][5];

    }
   // cout<<endl;
    // adittion[3][5]=matrix1[3][5]+matrix2[3][5];
       // cout<<adittion[3][5];
cout<<endl;
}

for(int row=0;row<3;row++)
{
    for(int column=0;column<5;row++)
    {
        adittion[3][5]=matrix1[row][column]+matrix2[row][column];
        cout<<adittion[3][5]<<" ";
    }
}




return 0;
}
