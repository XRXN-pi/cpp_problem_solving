#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int an;
    unordered_set<long long> check;
    vector<long long> a;
    while(n--){
        cin >> an;
        a.push_back(an);
        check.insert(an);
    }

   for(auto &e : a)
        cout << ((check.count(2*e))? 1 : 0) << " ";

}