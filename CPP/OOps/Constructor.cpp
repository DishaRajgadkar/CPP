#include<iostream>
using namespace std;

class Employee{
    public:
     string name;
     int age;
    
     Employee(string n,int a){
         name=n;
         age=a;
     }

     ~Employee(){
        cout<<"Destructor has been called";
     }
     
      void display(){
        cout<<"name: "<<name<<"age: "<<age;
     }
    };
     int main(){
        Employee e("Disha",23);
        e.display();
        return 0;
     }
