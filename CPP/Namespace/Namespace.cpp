// #include<iostream>
// using namespace std;

// namespace first{
//     int var=5;
// }

// namespace second{
//   double var=78.87;
// }

// int main(){
//     cout<<first::var<<endl;
//     cout<<second::var<<endl;
// }

// //using :- The using keyword in C++ is used to
// // bring names (variables, functions, classes, etc.)
// // from a namespace into the current scope, so you don’t have 
// //to write the full namespace each time.

// #include<iostream>
// using namespace std;
// namespace first
// {
//     int x=5;
//     int y=10;   
// }

// namespace second
// {
//     double x=3.1416;
//     double y=2.7132;
// }

// int main(){
//     using first::x;
//     using second::y;
// }


 //2 using namespace
#include <iostream>
using namespace std; 
namespace first 
{ 
 int x = 5; 
 int y = 10; 
} 
namespace second 
{ 
 double x = 3.1416; 
 double y = 2.7183; 
} 
int main () { 
 using namespace first; 
 cout << x << endl; 
 cout << y << endl; 
 cout << second::x << endl; 
 cout << second::y << endl; 
 return 0; 
}

//







