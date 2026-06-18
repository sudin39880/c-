#include<iostream>
using namespace std;
class bankaccount{

private:
    string holdername;
    double accountnumber;
    double accountbalance;
public:

    void setholdername(string hn)
    {
        holdername=hn;

    }

 void setaccountnumber(double anu)
    {
        accountnumber=anu;

    }


void setaccountbalance(double aba)
    {

        if(accountbalance>=0)
        {
           accountbalance=aba;
        }
else
    {

    cout<<"balance error "<<endl;
}

    }

  string getholdername()
    {

        return holdername;
    }

 double getaccountnumber()
    {

        return accountnumber;
    }


double getaccountbalance()
    {
        return accountbalance;

    }


bankaccount(string hn,double anu,double aba)
{
    holdername=hn;
    accountnumber=anu;
     accountbalance=aba;





}




void input()

{
  cout<<"enter the bank holder name:";
  cin>>holdername;

    cout<<"enter the bank account number :";
  cin>>accountnumber;

    cout<<"enter the bank account balance :";
  cin>>accountbalance;
}


   void display()
   {

    cout<<"account holder name:"<<holdername<<endl;
       cout<<"account number:"<<accountnumber<<endl;
       cout<<"account balance:"<<accountbalance<<endl;

   }








};











int main()
{


bankaccount bnk1;

bnk.input();
     bnk1.display();


    return 0;
}
