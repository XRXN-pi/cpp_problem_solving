#include<iostream>
#include<cmath>

using namespace std;

int powermod(int a ,int k , int m){
    if(k==0) return 1;

    int res = powermod(a,k/2,m);
    if(k % 2==0){
        return res*res % m;
    }else{
        return a*res*res % m;
    }
}

int main(){
    int a,k,m;
    cin >> a >> k >> m;
    cout << powermod(a,k,m);
}