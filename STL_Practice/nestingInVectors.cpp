#include<bits/stdc++.h>
using namespace std;
void printVec(vector< pair<int,int> > &v){// pass by reference(&v) so that no copy of v is made while execution of this function
    for(int i=0;i<v.size();i++){
        cout<<v[i].first<<" "<<v[i].second<<endl;
    }
}

int main(){
    vector<pair<int,int> > v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x,y;
        cin>> x >> y;
        v.push_back({x,y});
    }
    printVec(v);
    return 0;
}