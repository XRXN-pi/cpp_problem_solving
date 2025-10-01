#include<iostream>
#include<map>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    string name , dep;
    map<string,vector<string>> m;
    while(n--){
        cin >> name >> dep;
        m[dep].push_back(name);
    }
    string s1,s2;
    int cmd;
    while(k--){
        cin >> cmd >> s1 >> s2;
        if(cmd==1){
            for(auto &e : m){
                vector<string> &v = e.second;
                auto i = find(v.begin() , v.end() , s1);
                if(i != v.end()){
                    v.erase(i); 
                    break;
                }   
            }

            m[s2].push_back(s1);
        }else{
            m[s2].insert(m[s2].end() , m[s1].begin() , m[s1].end());
            m.erase(s1);
        }
    }

    for(auto &e : m){
        sort(e.second.begin() , e.second.end());
    }
    
    for(auto &i : m){
        cout << i.first << ": ";
        for(auto &e : i.second)
            cout << e << " ";
        cout << endl;
    }

}