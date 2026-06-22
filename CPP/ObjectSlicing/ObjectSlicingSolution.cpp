#include<iostream>
class Base{
    protected:
        int i;

    public:
            Base(int a)
            {
                i=a;
            }

            virtual void display()
            {
                std::cout<<"Disha";
            }
    };

    class Derived: public Base{
        int j;
        public:
            Derived(int a,int b) : Base(a)
            {
                j=b;
            }
            virtual void display()
            {
                std::cout<<"This is derived class!!!";
            }
    };

    void GlobalMethod(Base obj)
    {
        obj.display();
    }

int main()
{
    Base b(22);
    Derived d(23,45);
    GlobalMethod(b);
    return 0;
}



