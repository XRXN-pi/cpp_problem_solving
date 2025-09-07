#include<iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    int h[n];
    for(int i=0 ; i<n ; i++){
        cin >> h[i];
    }

    //left -> right max val
    int l[50],r[50];
    l[0] = h[0];
    r[n-1] = h[n-1];

    for(int i=1 ; i<n ; i++){
        if(l[i-1]<h[i]) l[i] = h[i];
        else l[i] = l[i-1];
    }
    //left <- right
    for(int i=n-2 ; i>=0 ; i--){
        if(r[i+1]<h[i]) r[i] = h[i];
        else r[i] = r[i+1];
    }

    int mizu=0;
    for(int i=1 ; i<n-1 ; i++){
        mizu += min(r[i],l[i])-h[i];
    }
    cout << mizu;


}