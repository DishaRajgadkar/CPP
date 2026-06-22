//It is a limitation of Explicit.cpp
// #include<iostream>
// using namespace std;
// class Cdummy
// {
//     float i,j;
// };
// class C_addition
// {
//     int x,y;
//     public:
//         C_addition(int a,int b){x=a; y=b;}
//         int result(){return x+y;}
// };
// int main()
// {
//     Cdummy d;
//     C_addition* padd;
//     padd=(C_addition*) &d;
//     cout<<padd->result()<<endl;
//     cout<<&d<<endl;
   
//     return 0;
// }
//
#include<iostream>
using namespace std;
class Parent{
    public:
    virtual void display(){
        cout<<"It is parent";
    }
};

class Child: public Parent{
    public:
    void display(){
        cout<<"It is child";
    }
};
int main(){
Parent* p=new Child();
p->display();
}





























