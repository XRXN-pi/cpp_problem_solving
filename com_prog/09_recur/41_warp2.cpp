#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <algorithm>
using namespace std;

vector<vector<int>> res;
vector<int> cur;

void canit(map<int,vector<int>> &warp, int a, int b, set<int> &visited){
    cur.push_back(a);
    visited.insert(a);

    if(a == b){
        if(find(res.begin() , res.end() , cur) == res.end())
            res.push_back(cur);
    } else {
        for(int nxt : warp[a]){
            if(!visited.count(nxt))
                canit(warp, nxt, b, visited);
        }
    }

    cur.pop_back();
    visited.erase(a);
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
    canit(warp,a,b,visited);

    if(res.empty()){
        cout << "no\n";
    }else{
        sort(res.begin(), res.end(), [](const vector<int>& a, const vector<int>& b){
            return a < b;
        });

        for(auto &e : res){
            for(int i=0;i<e.size();i++){
                if(i) cout << " -> ";
                cout << e[i];
            }
            cout << endl;
        }
    }
}
