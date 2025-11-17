#include<bits/stdc++.h>

using namespace std;

void perm(int n ,vector<int> &res , int len , vector<bool> &used , map<int,int> &m){
    if(len < n){
        for(int i=0 ; i<n ; i++){
            if(used[i]) continue;

            if(m.find(i)!=m.end() && !used[m[i]]) continue;

            used[i] = true;
            res[len] = i;
            perm(n , res , len+1 , used , m);
            used[i] = false;
            
        }
    }
    else{
        for(auto &e : res)
            cout << e << " ";
        cout << endl;
    }

}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,k;
    cin >> n >> k;

    vector<bool> used(n , false);

    int a,b;
    vector<int> res(n);
    map<int,int> m;//b->a
    while(k--){
        cin >> a >> b;
        m[b] = a;
    }
    perm(n , res , 0 , used , m); 
    
}