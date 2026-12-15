#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>marks={40,60,75,85,90};
    sort(marks.begin(),marks.end());
    cout<<"Sorted: ";
    for(int x:marks){
        cout<<x<<" ";
    }
    auto it=find(marks.begin(),marks.end(),90);
    if(it!=marks.end()){
        cout<<"\nElement found at position: "<<distance(marks.begin(),it);
    }
    sort(marks.begin(),marks.end(),[](int a,int b){
        return a>b;
    });
    cout<<"\nDescending: ";
    for(int x:marks){
        cout<<x<<" "; 
    }
    return 0;
}
// program to demonstrate the use of lambda expression in C++