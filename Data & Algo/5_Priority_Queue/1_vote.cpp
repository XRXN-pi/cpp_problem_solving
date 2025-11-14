#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);

    int n,k;
    cin >> n >> k;

    string s;
    map<string,int> m;
    while(n--){
        cin >> s;
        if(m[s]==0) m[s] = 1;
        else m[s]++;
    }

    priority_queue<int> q;
    for(auto &e : m)
        q.push(e.second);


    k--;
    while(k--){
        q.pop();
    }

    cout << q.top();
}