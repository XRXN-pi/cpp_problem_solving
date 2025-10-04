#include<bits/stdc++.h>
using namespace std;

int main(){
    int allow,k;
    cin >> allow >> k;

    //input
    string name;
    int n , cost;
    vector<pair<string , vector<int>>> m;
    while(k--){
        vector<int> v;
        cin >> name >> n;
        while(n--){
            cin >> cost;
            v.push_back(cost);
        }
        m.push_back(make_pair(name , v));
    }

    //find in condition name
    vector<string> res;
    for(auto &e : m){
        vector<int> &v = e.second;
        if(accumulate(v.begin() , v.end() , 0)<=allow) 
            res.push_back(e.first);
    }

    if(!res.empty()){
        for(auto &name : res)
            cout << name << endl;
        return 0;
    }

    //delete in allowance to find size of vector -> pushback only
    size_t minsize = 1e9;
    for(auto &e : m){
        int sum = 0;
        auto &v = e.second;

        bool once = false;
        for(auto i=v.begin() ; i!=v.end() ; ){
            sum += *i;
            if(sum > allow) break;
            i = v.erase(i);
            once = true;
        }

        if(v.size() < minsize && once){
            minsize = v.size();
            res.clear();
            res.push_back(e.first);
        }else if(v.size() == minsize && once)
            res.push_back(e.first);
    }

    if(res.empty()) {cout << "FIND SOMETHING FREE";return 0;}

    for(auto &name : res)
        cout << name << endl;

}