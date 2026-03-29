#include<bits/stdc++.h>
using namespace std;
void printVec(vector<int> &v){// pass by reference(&v) so that no copy of v is made while execution of this function
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" "<<endl;
        cout<<"Size:"<<v.size()<<endl;
    }
}

int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    cout<<v.size()<<endl;
    printVec(v);

    return 0;
}