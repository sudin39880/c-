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
         c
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
    s1.display();

    return 0;
}

