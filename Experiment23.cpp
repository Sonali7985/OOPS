// Implement STL algorithm such as sort()& find() to perform operation on collections

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {50, 10, 30, 20, 40};

    // Sorting elements
    sort(arr.begin(), arr.end());

    cout << "Sorted elements: ";
    for (int x : arr) {
        cout << x << " ";
    }

    // Searching an element
    int key = 30;
    auto it = find(arr.begin(), arr.end(), key);

    if (it != arr.end()) {
        cout << "\nElement " << key << " found!";
    } else {
        cout << "\nElement not found!";
    }

    return 0;
}
