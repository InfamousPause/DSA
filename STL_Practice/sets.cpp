#include<bits/stdc++.h>
using namespace std;

void printSet(set<int> &s){
    for(auto it : s){
        cout<<it<<endl;
    }
    cout<<endl;
}

int main(){
    set<int> s;
    s.insert(10); // O(log(n))
    s.insert(20);
    s.insert(30);
    s.insert(40);

    auto it = s.find(40);
    if(it!=s.end()){
       cout<<(*it)<<endl; 
    }
    printSet(s);
    
    if(it!=s.end()){
        s.erase(it);
    }
    s.erase(10);

    printSet(s);

    return 0;
}