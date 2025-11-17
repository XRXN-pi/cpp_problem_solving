#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(0); 

    int n,m;
    cin >> n >> m;

    unordered_map<string,string> mp;
    string f,s;
    while(n--){
        cin >> f >> s;
        mp[s] = f;
    }

    while(m--){
        cin >> f >> s;
        if(f==s){
            cout << "NO" << endl;
            continue;
        }

        auto itp1 = mp.find(f),itp2 = mp.find(s);
        if(itp1 == mp.end() || itp2 == mp.end()){
            cout << "NO" << endl;
            continue;
        }

        auto itp3 = mp.find(itp1->second),
        itp4 = mp.find(itp2->second);
        if(itp3 == mp.end() || itp4 == mp.end()){
            cout << "NO" << endl;
            continue;
        }
        if(itp3->second==itp4->second) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

}

