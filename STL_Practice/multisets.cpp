#include<bits/stdc++.h>
using namespace std;

void printMultiSet(multiset<int> &s){
    for(auto it : s){
        cout<<it<<endl;
    }
    cout<<endl;
}

int main(){
    multiset<int> s;
    s.insert(10); // O(log(n))
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(10);

    auto it = s.find(10); // iterator of 1st position
    if(it!=s.end()){
       cout<<(*it)<<endl; 
    }
    printMultiSet(s);
    
    if(it!=s.end()){
        s.erase(it); // only removes value at iterator's position
    }
    s.erase(10); // removes all occurrences of 10

    printMultiSet(s);

    return 0;
}