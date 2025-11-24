#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,m,k;
    cin >> n >> m >> k;

    vector<int> s;
    int goon;
    while(n--){
        cin >> goon;
        s.push_back(goon);
    }

    sort(s.begin() , s.end());

    while(m--){
        cin >> goon;

        int res;
        auto  itL = lower_bound(s.begin() , s.end() , goon-k) , itR = upper_bound(s.begin() , s.end() , goon+k);

        res = distance(itL , itR);
            
        cout <<  res  << " ";
    }

}