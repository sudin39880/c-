#include<iostream>
using namespace std;
int main()
{
  double totalcost=80000;
  double monthlycost;
  double weeklycost;
  double dailycost;
  double monthlysaving;
  double buscost;
  double foodcost;
  double bookcost;
  cout<<"enter the buscost=";
  cin>>buscost;
  cout<<"enter the foodcost=";
  cin>>foodcost;
  cout<<"enter the bookcost=";
  cin>>bookcost;
  dailycost=buscost+foodcost+bookcost;
  weeklycost=dailycost*7;
  monthlycost=dailycost*30;
  monthlysaving=totalcost-monthlycost;
  cout<<"the dailycost is ="<<dailycost<<endl;
  cout<<"the weekly is ="<<weeklycost<<endl;
  cout<<"the monthlycost is="<<monthlycost<<endl;
  cout<<"the monthlysaving is="<<monthlysaving<<endl;




    return 0;
}
