#include<bits/stdc++.h>

using namespace std;

int find_lower(int ar[] ,int n, int s , int idx){
    if(s==1) return (ar[idx] <= n)? ar[idx] : -1;

    int half = s/2;

    if(ar[idx+half] > n){
        return find_lower(ar , n , half , idx);
    }
    else{
        return find_lower(ar , n , s - half , idx+half);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,m;
    cin >> n >> m;

    int ar[n];
    int tmp;
    for(int i=0 ; i<n ; i++){
        cin >> tmp;
        ar[i] = tmp;
    }

    while(m--){
        cin >> tmp;
        cout << find_lower(ar , tmp , n , 0) << "\n";
    }

}