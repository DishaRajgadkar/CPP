#include <iostream>
using namespace std;
template <typename T>
class Box{
    public:
        T value;
        Box(T v){
            value=v;
        }
        void show(){
            cout<<"value: "<<value<<"\n";
        }
};

int main(){
    Box<int> B1(50);
    Box<string> B2("hello");

    B1.show();
    B2.show();

}