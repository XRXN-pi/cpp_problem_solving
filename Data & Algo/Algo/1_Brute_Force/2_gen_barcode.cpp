#include<bits/stdc++.h>

using namespace std;

void combi(vector<int> &res , int &n  , int len , int &a , int count){ 
    if(len < n){
        res[len] = 0;
        combi(res , n , len+1 , a , count);
        res[len] = 1;
        combi(res , n , len+1 , a , ++count);
        //if(count > a) return;
    }
    else{
        if(count != a) return;
        for(auto &e : res) cout << e;
        cout << endl;
    }

}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int a,n;
    cin >> a >> n;
    vector<int> res(n);

    combi(res , n , 0 , a , 0);

}