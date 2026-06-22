/**/
// #include<iostream>
// using namespace std;
// int main()
// {
//     try
//     {
//         throw 20;
//     }
//     catch(int e)
//     {
//         cout<<"An exception takes place";
//         cout<<"Exception No. "<<e<<endl;
//     }
//   return 0; 
// }
#include<iostream>
using namespace std;
int main(){
    try{
        throw 10;
    }
    catch(int e){
        cout<<"Caught Exception: "<<e<<endl;
    }
}

#include<iostream>
using namespace std;
int main(){
    int a=10,b=0;
    try{
        if(b==0)
        throw "Division by zero ";
        cout<<a/b;
    }catch(const char*msg){
        cout<<msg<<endl;
    }
}













