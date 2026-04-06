#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    for(int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
    cout << "\n";

    auto it1 = lower_bound(v.begin(), v.end(), 5);
    if(it1 == v.end()){
        cout << "Lower Bound: Not Found\n";
    } else {
        cout << "Lower Bound: " << *it1 << "\n";
    }

    auto it2 = upper_bound(v.begin(), v.end(), 5);
    if(it2 == v.end()){
        cout << "Upper Bound: Not Found\n";
    } else {
        cout << "Upper Bound: " << *it2 << "\n";
    }

    return 0;
}