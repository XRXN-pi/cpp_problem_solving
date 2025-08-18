#include<iostream>
#include<string>

using namespace std;

int main(){
    string t;
    int k;

    cin >> t >> k;

    int n=0,last;

    for(int i=1 ; i<=t.size() ; i++){
        if(t[i]==t[i-1]){
            n++;
            last = i;
        }else {
            if(n>=k){
                for(int j=0 ; j<=n ; j++) t.erase(last-j,1);
            }else cout << t[i-1];
            n=0;
        }
    }

    cout << t;


}