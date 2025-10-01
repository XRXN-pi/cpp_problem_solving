#include<iostream>
#include<map>
#include<vector>
#include<algorithm>
#include<set>

using namespace std;

bool canit(map<int,vector<int>> &warp , int a , int b , set<int> &visited){
    if(a==b) return true;
    else if(visited.count(a)) return false;

    visited.insert(a);

    for(int nxt : warp[a]){
        if(canit(warp , nxt , b ,visited)) return true;
    }

    return false;
}

int main(){
    int n,a,b;
    cin >> n >> a >> b;
    map<int,vector<int>> warp;
    int from,to;
    while(n--){
        cin >> from >> to;
        warp[from].push_back(to);
    }

    set<int> visited;
    if(canit(warp , a , b ,visited))
        cout << "yes\n";
    else
        cout << "no\n";
}