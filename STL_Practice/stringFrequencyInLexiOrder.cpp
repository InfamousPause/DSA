#include<bits/stdc++.h>
using namespace std;

void printMap(map<string,int> &m){
    for(auto &it : m){
        cout<<it.first<<" "<<it.second<<endl;
    }
    cout<<endl;
}

int main(){
    int n;
    map<string,int> m;

    cout<<"Enter n:"<<endl;
    cin>>n;

    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        m[s]++;
    }
    
    printMap(m);

    return 0;
}