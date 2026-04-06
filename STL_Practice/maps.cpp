#include<bits/stdc++.h>
using namespace std;

void printMap(map<int,string> &m){
    for(auto &it : m){
        cout<<it.first<<" "<<it.second<<endl;
    }
    cout<<endl;
}

int main(){
    map<int,string> m;

    m[1] = "abc";
    m[5] = "pqr";

    printMap(m);

    // Insert elements into map
    m.insert(make_pair(10, "cde"));
    m.insert({7, "med"});

    // Update value for existing key
    m[1] = "mts";

    printMap(m);

    // Find element by key
    auto it = m.find(5);
    if(it == m.end()){ // returns m.end() if key not found
        cout<<"key not found!"<<endl;
    }
    else{
        cout<<it->first<<" "<<it->second<<endl;
    }

    // Erase element by key
    m.erase(1);

    // Remove all elements from map
    m.clear();
}