#include<bits/stdc++.h>

using namespace std;

int k;

void perm(vector<int> &res , int n, int len , int count , int max){
    if(len < n){
        res[len] = 0;
        perm(res , n , len+1 , 0 , max);
        res[len] = 1;
        perm(res , n , len+1 , count+1 , (count+1>max)? count+1 : max);
    }
    else{
        if(max < k) return;
        else{
            for(auto &e : res)
                cout << e;
            cout << endl;
        }
    }
}

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n;
    cin >> n >> k;

    vector<int> res(n);
    perm(res , n , 0 , 0 , 0);


}