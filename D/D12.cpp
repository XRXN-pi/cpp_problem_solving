#include<iostream>

using namespace std;

int main(){
    int n; cin >> n;

    int a[n];

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    int b=0; 

    for(int i=1;i<n;i++){       
        if(a[i]<a[i-1]) b+=1;
    }

    if(b>0) cout << "un-sorted!";
    else cout << "sorted!";
}
