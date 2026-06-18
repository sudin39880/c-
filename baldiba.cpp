#include<iostream>
using namespace std;
class basatjamuga{
 private:
     string name;
     string id;
     int age;
     string brand;

 public:
    void addinformation(){

    cout<<"enter the student name:";
    cin>>name;
    cout<<"enter the student id:";
    cin>>id;
    cout<<"enter the student age:";
    cin>>age;
    cout<<"enter the brand:";
    cin>>brand;

    }

void show(){

cout<<"the name is:"<<name<<endl;
cout<<"the id is:"<<id<<endl;
cout<<"the age is:"<<age<<endl;
cout<<"the brand is:"<<brand<<endl;
}

void cheak()
{
  if(age<=23)
  {
      cout<<age<<endl;
  }
    else{

        cout<<"error"<<endl;
        addinformation();
    }

}

};
int main(){

basatjamuga offer;
int number;
cout<<"enter the number of student";
cin>>number;
for(int i=0;i<number;i++)
{
offer.addinformation();
offer.cheak();
offer.show();
}
return 0;

}
