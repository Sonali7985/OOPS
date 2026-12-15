#include <iostream>
using namespace std;

class Student {
private:
    static int count;

public:
    Student() {
        count++;
    }

    friend void display(Student s);
};

int Student::count = 0;

void display(Student s) {
    cout << "Total students: " << s.count;
}

int main() {
    Student s1, s2, s3;

    display(s1);

    return 0;
}
// program to demonstrate the use of static member variable in C++