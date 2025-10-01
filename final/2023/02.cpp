#include<iostream>
#include<vector>
#include<utility>
#include<map>
#include<set>

using namespace std;

int main(){
    int n;
    cin >> n;

    string name;
    int score;
    vector<pair<string,int>> v;
    while(n--){
        cin >> name >> score;
        v.push_back(make_pair(name,score));
    }

    cin >> n;
    map<int,set<string>> res;
    set<string> col;
    while(n--){
        int maxS = -1e9;
        auto maxI = v.begin();
        for(auto it=v.begin() ; it!=v.end() ; ++it){
            if(it->second > maxS){
                col.clear();
                col.insert(it->first);
                maxI = it;
                maxS = it->second;
            }else if(it->second == maxS){
                col.insert(it->first);
            }
        }
        res[maxI->second] = col;
        v.erase(maxI);
    }
    for(auto i=res.rbegin() ; i!=res.rend() ; ++i){
        cout << i->first << " ";
        for(auto &i : i->second)
            cout << i << " ";
        cout << endl;
    }

}