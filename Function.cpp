#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v={40,30,50,10,20};
    sort(v.begin(),v.end(),greater<int>());
    for(int x:v){
        cout<<x<<" ";
    }
    return 0;
}
// program to demonstrate the use of sort function in C++