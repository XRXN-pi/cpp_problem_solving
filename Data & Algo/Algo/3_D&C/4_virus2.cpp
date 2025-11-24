#include<bits/stdc++.h>

using namespace std;


bool ok(int ar[] , int k , int idx){
    if(k==4){
        if(ar[idx] == ar[idx+2] && ar[idx+1] == ar[idx+3]) return true;
        else {
            if((ar[idx]==0 && ar[idx+1]==0) || (ar[idx]==1 && ar[idx+1]==1)){
                return (ar[idx+2]==0 && ar[idx+3]==1) || (ar[idx+2]==1 && ar[idx+3]==0);
            }
            else return true;
        }
    }

    return ok(ar , k/2 , idx) && ok(ar , k/2 , idx+(k/2));
}

int main(){
    int n,k;
    cin >> n >> k;

    int dig = 1 << k;
    while(n--){
        int ar[dig];
        int tmp;
        for(int i=0 ; i<dig ;i++){
            cin >> tmp;
            ar[i] = tmp;
        }
        if(ok(ar , dig , 0)) cout << "yes\n";
        else cout << "no\n";
    }

}