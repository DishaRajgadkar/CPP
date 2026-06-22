#include<iostream>

class Base{
    
    protected:
        int i;
        double b;
        float m;

    public:
        Base(int a){

            i=a;
        }
};

class Derived: public Base{
    int j;

};

int main(){
    Base b(20);
   std:: cout<<sizeof(Base)<<std::endl;
}







