#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,m;
    cin >> n >> m;
    int year,month;
    vector<pair<int,int>> v;
    while(n--){
        cin >> year >> month;
        v.push_back(make_pair(year,month));
    }

    sort(v.begin(),v.end() , 
    [](const pair<int,int> &a ,const pair<int,int> &b){
        if(a.first == b.first) return a.second < b.second;
        else return a.first < b.first;
    });

    while(m--){
        cin >> year >> month;

        if(year<v[0].first || (year == v[0].first && month < v[0].second)){
            cout << "-1 -1 ";
            continue;
        }

        pair<int,int> this1 = make_pair(year,month);
        auto it = lower_bound(v.begin() , v.end() , this1);
          
        if(it==v.end()) 
            cout << v.back().first << " " << v.back().second << " ";
        else if(*it == this1) 
            cout << "0 0 ";
        else{
            --it;
            cout << it->first << " " << it->second << " ";
        }
            
    }


}
