// #include<iostream>
// using namespace std;
// class Animal{
//     public:
//         void animalSound(){
//             cout<<"Animal makes sound \n";
//         }
// };

// class Pig : public Animal{
//     public:
//     void animalSound(){
//         cout<<"Meow Meow \n";
//     }
// };

// class Dog : public Animal{
//     public:
//      void animalSound(){
//         cout<<"Boo Boo";
//      }
// };

// int main(){
//     Animal a;
//     Pig p;
//     Dog d;

//     p.animalSound();
//     d.animalSound();
//     a.animalSound();
// }

#include<iostream>
using namespace std;
class Shape{
    public:
       void Property(){
        cout<<"Shape is property";
       }

};

class Circle : public Shape{
    private:
        void Property(){
            cout<<"It is Round ,No edges";
        }
};

class Oval : Circle{
    public:
        void Property(){
            cout<<"It is round and elongated in shape";
        }    
};

class Square : Shape{
    private:
        void Property(){
            cout<<"Equal side and have 4 edges";
        }
};

class Triangle : Shape{
    public:
        void Property(){
            cout<<"It has three edges";
        }
};

int main(){
    Triangle t;
    t.Property();
    // Square s;
    // s.Property();
    // Circle c;
    // c.Property();
    Oval o;
    o.Property();
}









