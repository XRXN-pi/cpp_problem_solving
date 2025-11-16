#include<iostream>
#include<map>
#include<queue>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int k , n;
    cin >> k >> n;
    map<string,int> m;
    string name;
    while(k--){
        cin >> name;
        if(m[name]==0) m[name] = 1;
        else m[name] += 1;
    }

    priority_queue<int> q;
    for(auto &e : m) q.push(e.second);

    while(--n) q.pop();
    cout << q.top() ;


}