#include<iostream>
using namespace std;
// class Animal{
//     public:
//     virtual void sound(){
//         cout<<"Animal sound"<<endl;
//     }
// };
// class Dog:public Animal{
//     public:
//     void sound(){
//         cout<<"Dog barks"<<endl;
//     }
// };
// class Cat:public Animal{
//     public:
//     void sound(){
//         cout<<"Cat meows"<<endl;
//     }
// };
// int main(){
//     // Dog d;
//     // Cat c;
//     // d.sound();
//     // c.sound();
//     Animal *p;
//     Dog d;
//     Cat c;
//     p=&d;
//     p->sound();
//     p=&c;
//     p->sound();
// // }
// class Base{
//     public:
//  void show(){
//         cout<<"Base class show function called"<<endl;
//     }
//     virtual void display(){
//         cout<<"Base class display function called"<<endl;
//     }
// };
// class Derived:public Base{
//     public:
//     void show(){
//         cout<<"Derived class show function called"<<endl;
//     }
//     void display(){
//         cout<<"Derived class display function called"<<endl;
//     }
// };
// int main(){
//     Base *b;
//     Derived d;
//     b=&d;
//     b->show();
//     b->display();
// }
// class Shape{
//     public:
//     virtual void draw()=0;
//     };



#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() = 0;  // Pure virtual function
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal *p;

    Dog d;
    Cat c;

    d.sound();
    c.sound();

    return 0;
}