#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin >> n >> k;

    string id;
    int time;
    map<string , set<int>> m;//id | solved_time
    while(n--){
        cin >> id >> time;
        m[id].insert(time);
    }
    
    int count = 0;
    for(auto &e : m){
        set<int> &s = e.second;
        if(s.size()==k) count++;
    }

    cout << count;
}