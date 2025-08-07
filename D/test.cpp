#include<iostream>
#include<string>

using namespace std;

int main(){
    int n;cin >> n;

    //import high
    int h[n];
    for(int i=0;i<n;i++){
        cin >> h[i];
    }

    //cal highest
    int hiest = h[0];
    for(int i=1;i<=n;i++){
        if(h[i]>h[i-1]) hiest = h[i];
    }

    cout << hiest;
}
