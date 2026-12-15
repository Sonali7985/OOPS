#include<bits/stdc++.h>
using namespace std;
class Student{
    string name;
public:
    Student(string n){
        name=n;
    }
    string getName(){
        return name;
    }
    void setName(string n){
        name=n;
    }
};

int main(){
    Student student1("sonali");
    cout<<student1.getName()<<endl;
    student1.setName("sonali singh");
    cout<<student1.getName()<<endl;
    return 0;
}
// program to demonstrate the use of constructor in C++