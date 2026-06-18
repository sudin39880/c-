#include<iostream>
using namespace std;
class bank{
private:
    string accholder;
    int accountno;
    string acctype;
    double accbalance;
public:

 void information (){

 cout<<"enter the name of holder:";
 cin>>accholder;
 cout<<"enter the account no:";
 cin>>accountno;
 cout<<"enter the type (savings/current):";
 cin>>acctype;
 cout<<"enter the balance of account:";
 cin>>accbalance;
 }

void accountdiposit(){

    double dipomoney;
cout<<"enter the diposit money";
cin>>dipomoney;
    if(acctype=="savings")

    {
accbalance=accbalance+dipomoney;
cout<<"the account current balance is"<<accbalance<<endl;
    }
    else if(acctype=="current"){
      accbalance=accbalance+dipomoney;
        cout<<"the account current balance is"<<accbalance<<endl;
    }


}
void accountwithdraw(){

double witdrawmoney;
cout<<"enter the wihdraw ammount";
cin>>witdrawmoney;

    if(acctype=="savings")

    {

accbalance=accbalance-witdrawmoney;

if(accbalance<500)
{
    cout<<"invalid balance"<<endl;
    accountwithdraw();
}
else
{
    cout<<" now the account balance is: "<<accbalance<<endl;
}

    }
    else if(acctype=="current"){

accbalance=accbalance-witdrawmoney;

       if(accbalance <1000)
{
    cout<<"invalid balance"<<endl;
    accountwithdraw();
}
else
{
    cout<<" now the account balance is: "<<accbalance<<endl;
}

    }
}
void acccountdisplay(){


cout<<"the holder name is:"<<accholder<<endl;
cout<<"enter the account number is:"<<accountno<<endl;
cout<<"enter the account type is:"<<acctype<<endl;
cout<<"the balance is:"<<accbalance<<endl;

}

};
int main(){
    cout<<"......bank management system........"<<endl;
    cout<<"1.add bank account information"<<endl;
    cout<<"2.diposit"<<endl;
    cout<<"3.withdraw"<<endl;
    cout<<"4.display"<<endl;
    cout<<"5.exit the function"<<endl;
bank ac1;

int choice;
do
{
    cout<<"enter your choice";
cin>>choice;
switch(choice)

 {

case 1:
    cout<<" enter the account information :"<<endl;
     ac1.information();
break;

case 2:

    ac1.accountdiposit();
break;
case 3:

    ac1.accountwithdraw();
    break;
case 4:

    ac1.acccountdisplay();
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

