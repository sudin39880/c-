#include<iostream>
using namespace std;
class car{
private:
string name;
string brand;
float milage;
car(string na,string br,float mi){
    name=na;
    brand=br;
    milage=mi;
}
void addmilage(float add){
float newmilage;
newmilage=milage+add;
cout<<"the new milage is "<<newmilage<<endl;
}
void display1(){
    cout<<"the car name is "<<name<<endl;
    cout<<"the brand name is "<<brand<<endl;
    cout<<"the milage is "<<milage<<endl;

}

void display2{
    display1();
    addmilage();
}



};
int main(){
car c1("toyota","corolla",2520.2);
car c2("honda","civic",1620);
c1.addmilage(1002.2);
c2.addmilage(3003.4);
c1.display1;
c2.display1;
c1.display2;
c2.display2;


return 0;

}