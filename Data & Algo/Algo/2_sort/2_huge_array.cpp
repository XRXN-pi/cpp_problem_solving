#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n,q;
    cin >> n >> q;
    //scanf("%d %d", &n, &q);

    int num,amount;
    map<int,int> m1;//num->amount
    while(n--){
        cin >> num >> amount;
        if(m1.find(num) != m1.end()) m1[num] += amount;
        else m1[num] = amount;
    }

    map<int,int> m2;
    int count = 0;
    for(auto &e : m1){
        count += e.second;
        m2[count] = e.first;
    }   
    
    //sort(v.begin() , v.end());
    int quest;
    while(q--){
        cin >> quest;
        auto it = m2.lower_bound(quest);

        if(it == m2.end()) continue;

        cout << it->second << endl;
    }

}