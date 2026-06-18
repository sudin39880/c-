#include<iostream>
using namespace std;
class student{
private:
    string studentname;
    string studentid;
    int studentage;
    int attandance;
    float studentcgpa;
public:

    void addstudentinformation()
   {
      cout<<"enter the name of student :";
      cin>>studentname;
      cout<<"enter the id of student:";
      cin>>studentid;
      cout<<"enter the age of stuent:";
      cin>>studentage;
      cout<<"enter the cgpa of the student:";
      cin>>studentcgpa;


   }

  void addattandance()
  {

   cout<<"enter the attandence of student:";
      cin>>attandance;
       if (attandance>0&&attandance<=5)
       {
           cout<<"take permission from dept head "<<endl;
       }
      else if(attandance>=5&&attandance<=10)
      {
          cout<<"attendance up to the mark"<<endl;
          finalmarkcalculate();
      }
      else{
        cout<<"error attendance please input"<<endl;
        addattandance();
      }
  }

   void finalmarkcalculate()
   {
       int quizemark;
       int exammark;
       int finalmark;
       cout<<"enter the quize mark:";
       cin>>quizemark;
       cout<<"enter the final exam mark:";
       cin>>exammark;

       finalmark=quizemark+exammark+attandance;
       if(finalmark<=100)
{
 cout<<"the final mark of the student is :"<<finalmark<<endl;
}
 else
 {
     cout<<"number cross the limit"<<endl;
     finalmarkcalculate();
 }

   }

     void validation()
     {

         if(studentage>5&&studentage<22)
         {
        if(studentcgpa>2.50&&studentcgpa<4.00)
              {
             cout<<" student details validated"<<endl;
              }
            else
         {
           cout<<"error age "<<endl;
           addstudentinformation();
         }

         }
         else{
            cout<<"error cgpa"<<endl;
             addstudentinformation();

         }
     }

    void display()
    {

      cout<<"the student name is:"<<studentname<<endl;
        cout<<"the student id is :"<<studentid<<endl;
        cout<<"the student age is:"<<studentage<<endl;
        cout<<"the  student attendance is:"<<attandance<<endl;
        cout<<"the student cgpa is:"<<studentcgpa<<endl;

    }


};
int main()
{
    cout<<"student management system"<<endl;
    student stu1;

  int number;
  cout<<"enter the student number:";
  cin>>number;
for(int i=0;i<number;i++)
{
    int choice ;

    cout << "Enter your choice: ";
    cin >> choice ;
switch (choice)
{
case 1:
stu1.addstudentinformation();
stu1.validation();
stu1.display();
break;
case 2:
stu1.addattandance();
    break;
      case 3:
   stu1.finalmarkcalculate();
   break;
   case 4:
       stu1.addstudentinformation();
       stu1.addattandance();
       stu1.display();
    break;
   case 5:
    cout<<"exit the function"<<endl;
    break;
   default:
    cout<<"invalid choice "<<endl;
}


    }

return 0;
}



