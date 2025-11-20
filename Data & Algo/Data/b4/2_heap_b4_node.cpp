#include<bits/stdc++.h>

using namespace std;

int kuy = 0;

void res(vector<bool> &check ,int &n , int m){
    if(m>=n) return;

    kuy++;
    check[m] = false;
    res(check , n , (m*2) +1 );
    res(check , n , (m*2) +2 );
}

int main(){
    int n,m;
    cin >> n >> m;
    if(m==0) {cout << 0;return 0;}

    vector<bool> check(n,true);
    res(check , n , m);

    cout << n-kuy << endl;

    for(int i=0 ; i<n ; i++){
        if(check[i]) cout << i << " ";
    }
}