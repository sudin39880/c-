#include<iostream>
using namespace std;
class bank{
private:
    string holdername;
    int accountnum;
    string type;
    double balance;
public:
    double savingminbalance=500;
    double currentminbalance=1000;

 void input (){

 cout<<"enter the name of holder:";
 cin>>holdername;
 cout<<"enter the account number:";
 cin>>accountnum;
 cout<<"enter the type of account(savings/current):";
 cin>>type;
 cout<<"enter the balance of account:";
 cin>>balance;
 }

void diposit(){

    double dipositmoney;
cout<<"enter the diposit money";
cin>>dipositmoney;
    if(type=="savings")

    {
balance=balance+dipositmoney;
cout<<"the account current balance is"<<balance<<endl;
    }
    else if(type=="current"){
      balance=balance+dipositmoney;
        cout<<"the account current balance is"<<balance<<endl;
    }


}
void withdraw(){

double witdrawmoney;
cout<<"enter the wihdraw ammount";
cin>>witdrawmoney;

    if(type=="savings")

    {

balance=balance-witdrawmoney;
cout<<balance<<endl;
if(balance<500)
{
    cout<<"invalid balance"<<endl;
    withdraw();
}
else
{
    cout<<" now the account balance is: "<<balance<<endl;
}

    }
    else if(type=="current"){

balance=balance-witdrawmoney;

       if(balance <1000)
{
    cout<<"invalid balance"<<endl;
    withdraw();
}
else
{
    cout<<" now the account balance is: "<<balance<<endl;
}

    }


}
void display(){

cout<<"the account information is :"<<endl;
cout<<"the holder name is:"<<holdername<<endl;
cout<<"enter the account number is:"<<accountnum<<endl;
cout<<"enter the account type is:"<<type<<endl;
cout<<"the balance is:"<<balance<<endl;

}

};
int main(){
    cout<<"bank management system"<<endl;
    cout<<"1.add bank account information"<<endl;
    cout<<"2.diposit"<<endl;
    cout<<"3.withdraw"<<endl;
    cout<<"4.display"<<endl;
    cout<<"5.exit the function"<<endl;
bank b1;

int choice;
do
{
    cout<<"enter your choice";
cin>>choice;
switch(choice)

 {

case 1:
    cout<<" enter the account information :"<<endl;
     b1.input();
break;

case 2:

    b1.diposit();
break;
case 3:

    b1.withdraw();
    break;
case 4:

    b1.display();
    break;
case 5:
    cout<<"exit the function"<<endl;
    break;
default:
    cout<<"invalid choice"<<endl;
    break;


 }

}while(choice!=5);

return 0;
}
