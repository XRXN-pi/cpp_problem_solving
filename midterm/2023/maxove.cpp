#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;cin>>n;

    int ar[n][2];
    for(int i=0 ; i<n ; i++) cin>>ar[i][0]>>ar[i][1];

    int count=1;
    bool ok = false;
    for(int i=1 ; i<n ; i++){
        for(int j=i-1 ; j>=0 ; j--){
            if(ar[i][1]<=ar[j][1] && 
                ar[i][0]>=ar[j][0]){
                    ok = true;
            }else ok = false;
        }
        if(ok){
            count++;
            ok = false;
        }
    }

    cout << count << endl;


}