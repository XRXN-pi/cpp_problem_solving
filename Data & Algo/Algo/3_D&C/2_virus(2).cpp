#include<bits/stdc++.h>

using namespace std;

bool check(int ar[] ,int s , int idx , bool rev ){
    if(s==2){
        if(!rev) return ar[idx]==0 && ar[idx+1]==1;
        else return ar[idx]==1 && ar[idx+1]==0;
    }

    if(!rev){
        return (check(ar , s/2 , idx , false) || check(ar , s/2 , idx , true) )&& 
        check(ar , s/2 , idx+(s/2) , false);
    }
    else{
        return (check(ar , s/2 , idx , false) || check(ar , s/2 , idx , true) )&& 
        check(ar , s/2 , idx+(s/2) , true);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,k;
    cin >> n >> k;

    // int 
    int dig = 1 << k;
    int tmp;
    while(n--){
        int ar[dig];
        for(int i=0 ; i<dig ; i++){
            cin >> tmp;
            ar[i] = tmp;
        }
        if(check(ar , dig , 0 , false)) cout << "yes\n";
        else cout << "no\n";
    }

    
}