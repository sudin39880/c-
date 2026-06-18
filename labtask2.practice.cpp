#include<iostream>
using namespace std;
class student{
private:
    string studentname;
    string coursename;
    int credit;
    float cgpa;

public:
     void input()
     {
         cout<<"Enter The Student Name: ";
         cin>>studentname;
         cout<<"Enter The Course Name: ";
         cin>>coursename;
         cout<<"Enter The Student Credit Load: ";
         cin>>credit;
         cout<<"Enter The Student CGPA: ";
         cin>>cgpa;
     }
     void validation()
     {
         if(cgpa>=2.5&& cgpa<=4.00)
         {
             cout<<"valid cgpa"<<endl;
         }
         else
         {
             cout<<"error cgpa"<<endl;

            input();
         }

     }
     void display()
     {
         cout<<"Name: "<<studentname<<endl;
         cout<<"Course Name: "<<coursename<<endl;
         cout<<"Credit Load: "<<credit<<endl;
         cout<<"CGPA: "<<cgpa<<endl;
     }
};


int main ()
{
    student s1;
    s1.input();
    s1.validation();
    s1.display();

    return 0;
}

