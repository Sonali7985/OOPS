// design a program using lambda exprression to customize storage and filtering operations 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numbers;

    // Lambda expression for storing data
    auto store = [&](int n) {
        numbers.push_back(n);
    };

    store(10);
    store(25);
    store(30);
    store(45);
    store(50);

    cout << "Stored Elements: ";
    for (int n : numbers) {
        cout << n << " ";
    }

    // Lambda expression for filtering even numbers
    cout << "\nEven Numbers: ";

    for_each(numbers.begin(), numbers.end(), [](int n) {
        if (n % 2 == 0) {
            cout << n << " ";
        }
    });

    return 0;
}
