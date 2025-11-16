#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n1,n2;
    cin >> n1 >> n2;

    vector<pair<int,int>> v;
    v.reserve(n1);
    int y,m;
    while(n1--){
        cin >> y >> m;
        v.push_back(make_pair(y,m));
    }

    sort(v.begin() , v.end());

    while(n2--){
        cin >> y >> m;

        if(y<v[0].first ||( y==v[0].first && m<v[0].second)){
            cout << "-1 -1 ";
            continue;
        }

        auto it = lower_bound(v.begin() , v.end() , make_pair(y,m));
        //pair<int,int> check = *it;

        if(y == it->first && m == it->second) cout << "0 0 ";
        else {
            --it;
            cout << it->first << " " << it->second << " ";
        }
    }

}