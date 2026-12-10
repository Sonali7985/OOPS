//write a program using STL vector and Iterators to store and process list of elements

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    int n, x, sum = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        v.push_back(x);
    }

    cout << "\nElements in vector: ";
    for(vector<int>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
        sum = sum + *it;
    }

    cout << "\nSum of elements = " << sum;
    cout << "\nNumber of elements = " << v.size();

    return 0;
}