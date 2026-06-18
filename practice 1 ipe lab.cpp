#include<iostream>
using namespace std;
int main()
{
  double totalcost=20000;
  float buscost;
  float foodcost;
  int outingcost;
  float bookcost;

  cout<<"enter the buscost=";
  cin>>buscost;
  cout<<"enter the foodcost=";
  cin>>foodcost;
  cout<<"enter the outingcost=";
  cin>>outingcost;
  cout<<"enter the bookcost=";
  cin>>bookcost;

  float dailycost=buscost+foodcost+outingcost+bookcost;
  float weeklycost=dailycost*7;
  float savings=totalcost-weeklycost;

  cout<<"the daily cost is="<<dailycost<<endl;
  cout<<"the weekly cost is="<<weeklycost<<endl;
  cout<<"the savings is"<<savings<<endl;



    return 0;
}

