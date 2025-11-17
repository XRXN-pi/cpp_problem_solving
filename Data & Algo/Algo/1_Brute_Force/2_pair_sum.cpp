#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,m;
    cin >> n >> m;

    vector<int> v;
    int tmp;
    while(n--){
        cin >> tmp;
        v.push_back(tmp);
    }

    while(m--){
        cin >> tmp;
        size_t count = 0;
        bool once = false;
        for(auto it = v.begin() ; it!=v.end() ;){
            int num = *it;
            ++it;
            auto it2 = find(it , v.end() , tmp-num);
            if(it2 !=v.end() ){
                once = true;
                cout << "YES\n";
                break;
            }
        }
        if(!once) cout << "NO\n";
    }

}