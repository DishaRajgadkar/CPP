#include<iostream>
using namespace std;
float myfunction(char param) throw(int)
{
    if(param == 'x'){
        throw "wrong type";
    }
    return 3.14;
}

int main(){
    try
    {
        myfunction('x');
    }
    catch(int )
    {
        cout<<"Caught in Integer";
    }
    catch(...)
    {
        cout<<"Caught Something"<<endl;
    }
    
}

















