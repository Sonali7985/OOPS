// design a program using stl map or set to manage key value data effeciently



#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<int, string>data;

    data.insert({1, "Sonali"});
    data.insert({2, "Sonam"});
    data.insert({3, "Swasti"});

    cout << "Key-Value Data:\n";

    for (auto it = data.begin(); it != data.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }

    // Search
    int key = 2;
    auto it = data.find(key);

    if (it != data.end()) {
        cout << "Found: " << it->second << endl;
    } else {
        cout << "Key not found\n";
    }

    // Update
    data[2] = "Updated Sonam";

    // Delete
    data.erase(3);

    cout << "\nUpdated Data:\n";

    for (auto it = data.begin(); it != data.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}
