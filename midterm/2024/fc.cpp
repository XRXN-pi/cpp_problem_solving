#include<bits/stdc++.h>

using namespace std;

int main(){
    long long n;cin>>n;
    int d=2;

    if(n<2)cout<<"No prime factors for numbers less than 2.";
    
    while(n%2==0){
        cout << "2 ";
        n/=2;
    }

    for(long long d=3;d*d<=n;d++){
        while(n%d==0){    
            cout << d << " ";
            n/=d;
        }
    }

    if(n>1) cout << n << " ";

    

}