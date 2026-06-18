#include<iostream>
using namespace std;
int main(){
    /*
int row1,col1,row2,col2;
int multi[10][10];
int a[row1][col1];
 int b[row2][col2];
 cout<<"enter the row 1 :";
 cin>>row1;
  cout<<"enter the col 1 :";
 cin>>col1;
 cout<<"enter the row 2 :";
 cin>>row2;
 cout<<"enter the col 2 :";
 cin>>col2;
for(int i=0;i<row1;i++){
    for(int j=0;j<col1;j++){
        cout<<"enter[ "<<i<<"] ["<<j<<"] enter:";
        cin>>a[i][j];
    }
}
for(int i=0;i<row2;i++){
    for(int j=0;j<col2;j++){
        cout<<"enter["<< i<< "] ["<< j <<"] enter :";
        cin>>b[i][j];
    }
}

 for(int i=0;i<row1;i++){
    for(int j=0;j<col1;j++){
        for(int k=0;k<col2;k++){

            multi[i][j]=a[i][k]*b[k][j];
        }

      cout<<"the multi is "<<multi[i][j]<<" ";


    }
    cout<<endl;

 }

*/
int row1,col1,row2,col2,m,n;
int x[row1][col1];
int y[row2][col2];
int multi[m][n];
cout<<"enter the number of row:";
cin>>row1;
cout<<"enter the number of col:";
cin>>col1;
cout<<"enter the number of row:";
cin>>row2;
cout<<"enter the number of col:";
cin>>col2;

for(int i=0;i<row1;i++){
    for(int j=0;j<col1;j++){
    cout<<"enter["<<i<<"] ["<<j<<"] :";
    cin>>x[i][j];
    }
}
for(int i=0;i<row1;i++){
    for(int j=0;j<col1;j++){
    cout<<x[i][j]<<" ";
    }
cout<<endl;
}

for(int i=0;i<row2;i++){
    for(int j=0;j<col2;j++){

    cout<<"enter["<<i<<"] ["<<j<<"] :";
    cin>>y[i][j];
    }


}

for(int i=0;i<row2;i++){
    for(int j=0;j<col2;j++){
    cout<<y[i][j]<<" ";
    }
cout<<endl;
}

return 0;


}
