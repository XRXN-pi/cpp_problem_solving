#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    size_t n,a;
    cin >> n >> a;

    queue<size_t> q;
    vector<size_t> res;

    q.push(a);
    while(!q.empty()){
        size_t i = q.front();
        q.pop();

        if(i > n) continue;

        res.push_back(i);
        size_t l = i*2 +1 , r = i*2 +2;
        if(l < n) q.push(l);
        if(r < n) q.push(r);
    }

    cout << res.size() << endl;

    sort(res.begin() , res.end());
    for(auto &e : res)
        cout << e << " ";


}
