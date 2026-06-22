// #include<iostream>
// using namespace std;
// int main(){
//     int x=10;
//     double y=20.98;
//         y=x;
//         cout<<"value of y= "<<y<<endl;
//         cout<<"value of x= "<<x<<endl;
// }

//conversion which can loss data

// #include<iostream>
// using namespace std;
// int main(){
// double x=8.99;
// int y;
// y=x;
// cout<<"value of y: "<<y<<endl;
// return 0;
// }

//int to bool

// #include<iostream>
// using namespace std;
// int main(){
//     int x=5;
//    if(x){
//     cout<<"Greater than zero acts like a true value";
//    }
//    return 0;
// }


// #include<iostream>
// using namespace std;
// class A{
//     public:
//         int value;
//         A(int v){value=v;}
// };
// class B{
//     public:
//     B(A a)
//     {
//         cout<<"value: "<<a.value;
//     }
// };
// int main(){
//     A a(100);
//     B b=a;
// }

//
#include<iostream>
using namespace std;
class A
   {
     int meter;
     public:
      A(int m){
        meter=m;
      }
      void display(){
        cout<<"Display: "<<meter<<endl;
      }
   };
int main()
{
    A a=40;
    a.display();
}




















