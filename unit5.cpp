// pair
//  #include <iostream>
// // #include <utility>
// using namespace std;
// int main(){
//     pair<string,int>student={"John",80};
//     cout<<"Name: "<<student.first<<endl;
//     cout<<"marks: "<<student.second<<endl;
//  }
// vector
// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int>v={1,2,3,4,5};
//   v.push_back(6);
//   v.push_back(7);
//   cout<<"Vector elements are: ";
//   for(int x:v){
//     cout<<x<<" ";
//   }
//   cout<<endl;
//   cout<<"Size of vector: "<<v.size()<<endl;
// }
// set
// #include <iostream>
// #include <set>
// using namespace std;
// int main(){
//     set<int>s={1,2,3,4,5};
//     s.insert(6);
//     s.insert(7);
//     cout<<"Set elements are: ";
//     for(int x:s){
//         cout<<x<<" ";
//     }
//     cout<<endl;
//     cout<<"Size of set: "<<s.size()<<endl;
// }


// map
// #include <iostream>
// #include <map>
// using namespace std;
// int main(){
//     map<int,string>Student;
//     Student[101]="John";
//     Student[102]="Alice";
//     cout<<Student[101]<<endl;
//     cout<<Student[102]<<endl;
// }

// Stack
// #include <iostream>
// #include <stack>
// using namespace std;
// int  main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     cout<<"st.top(): "<<st.top()<<endl;
//     st.pop();
//     cout<<st.top()<<endl;
// }

// queue
#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;
    
}
