#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    long long N,D,T,Z;
    cin >> N >> D >> T >> Z;
    long long t,z;
    set<long long> s;
    while(D--){

    }

    long long q , tmp;
    vector<set<long long>> item;
    item.reserve(N);
    while(N--){
        cin >> q;
        set<long long> st;
        while(q--){
            cin >> tmp;
            st.insert(tmp);
        }
        item.push_back(std::move(st));
    }


}