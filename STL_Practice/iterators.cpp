#include<bits/stdc++.h>

using namespace std;
int main(){
    vector<int> v={2,3,4,5,6,7};

    vector<int> :: iterator it = v.begin();
    for(it=v.begin(); it!=v.end();it++){
        cout<< (*it) <<endl;
    }
    vector<pair<int,int> > v_p ={{1,2},{2,3},{3,4}};
    vector<pair<int,int> > :: iterator itt;
    for(itt=v_p.begin();itt!=v_p.end();itt++){
        cout<< (*itt).first<<" "<<(*itt).second<<endl;
    }
    cout<<endl;
    // (*itt).first and itt->first works exactly same and we can use any of the two whenever we want.
    for(itt=v_p.begin();itt!=v_p.end();itt++){
        cout<< itt->first<<" "<<itt->second<<endl;
    }

    return 0;
}