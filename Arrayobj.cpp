
#include <bits/stdc++.h>
using namespace std;

class Item {
public:
    string type;

    Item(string t) : type(t) {
    }
};

int main() {
    vector<Item> inventory;

    inventory.push_back(Item("Sword"));
    inventory.push_back(Item("Shield"));

    cout << inventory[0].type;

    return 0;
}
// program to demonstrate the use of constructor in C++
