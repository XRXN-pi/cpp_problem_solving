#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,m,k;
    cin >> n >> m >> k;

    vector<int> sn;
    int inp;
    while(n--){
        cin >> inp;
        sn.push_back(inp);
    }

    sort(sn.begin() , sn.end());

    int p;
    int lower,upper;
    while(m--){
        cin >> p;
        lower = p-k;
        upper = p+k;

        int count = 0;
        auto il = lower_bound(sn.begin() , sn.end() , lower);
        auto iu = upper_bound(sn.begin() , sn.end() , upper);

        cout << iu-il << " ";
    }

}