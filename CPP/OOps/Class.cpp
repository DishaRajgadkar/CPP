#include<iostream>
using namespace std;

class Student{
  public:
  string name;
  int age;
  void display(){
    cout<<"name: "<<name<<endl<<"age: "<<age;
  }

};

int main(){
Student s;
s.name="Disha";
s.age=20;
s.display();
}